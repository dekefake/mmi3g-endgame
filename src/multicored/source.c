#include <pthread.h>
#include <sched.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "conn.h"
#include "mc_log.h"

#ifdef OLD_MULTICORED
#define SOURCE_STATS "\t%d\t% 8d bytes\n"
#else
#define SOURCE_STATS "\t%d\t% 8dbytes\n"
#endif

typedef struct source {
    unsigned int last;
    int f4;
    int limit;
    int sent;
    int bytes;
    unsigned int flags;
    pthread_t thread;
    int policy;
    struct sched_param param;
} source_t;

typedef struct sources {
    source_t **list;
    unsigned int count;
    unsigned int current;
} sources_t;

extern sources_t *sources;

sources_t *sources_init(unsigned int count);
int source_set_thread(pthread_t thread, int source, int limit);
int source_account(unsigned int id, unsigned int now, int size);
int sources_stats(void);
int fill_outbuff(conn_t *conn, const char *data, int size, int channel, int wait, int source);
int multicons_switch(multicons_t *mc, char channel, buffer_t *buf);
int multicons_fill(multicons_t *mc, const char *data, int size, buffer_t *buf);
buffer_t *get_next_outbuff(conn_t *conn, buffer_t *cur);
int sources_dump(void);

sources_t *sources_init(unsigned int count)
{
    sources_t *s;
    int i = 0;

    s = malloc(sizeof(*s));
    if (s != NULL) {
        s->list = malloc(count * sizeof(source_t *));
        if (s->list == NULL) {
            free(s);
            return NULL;
        }
        for (; i < count; i++) {
            s->list[i] = malloc(sizeof(source_t));
            memset(s->list[i], 0, sizeof(source_t));
        }
        s->count = count;
        s->current = 0;
    }
    sources = s;
    return s;
}

int source_account(unsigned int id, unsigned int now, int size)
{
    struct sched_param param;
    int policy = 0;
    int i = 0;
    unsigned int elapsed;
    source_t *s;

    if (sources == NULL || !(g_feature_flags & 0x40) || id >= sources->count)
        return 0;
    s = sources->list[id];
    elapsed = now - s->last;
    if (sources->current == id) {
        if (elapsed < 4 && (unsigned int)s->limit <= (unsigned int)s->sent) {
            param.sched_priority = 10;
            param.sched_curpriority = 10;
            pthread_getschedparam(s->thread, &policy, &param);
            sources->list[id]->flags |= 4;
            for (; i < sources->count; i++) {
                if (i != id && sources->list[i]->param.sched_priority < param.sched_priority) {
                    pthread_setschedparam(sources->list[i]->thread, sources->list[i]->policy, &param);
                    sources->list[i]->flags |= 2;
                    MC_DEBUG(1, 0x10000, "boosted     %d (% 2d/% 2d)\n", i, param.sched_priority, param.sched_curpriority);
                }
            }
            sources->list[id]->sent = 0;
        }
    }
    if (sources->list[id]->flags & 4) {
        pthread_setschedparam(sources->list[id]->thread, sources->list[id]->policy, &sources->list[id]->param);
        MC_DEBUG(0, 0x10000, "sched_yield %d (% 2d/% 2d/% 2d): % 3d ms, % 8d bytes, % 8d last send\n", id,
                 param.sched_priority, sources->list[id]->param.sched_priority, sources->list[id]->param.sched_curpriority,
                 elapsed, sources->list[id]->sent, sources->list[id]->last);
        sources->list[id]->flags = 0;
        sched_yield();
    } else if (sources->list[id]->flags & 2) {
        MC_DEBUG(1, 0x10000, "normal      %d (% 2d/% 2d) flags %08x\n", id, sources->list[id]->param.sched_priority,
                 sources->list[id]->param.sched_curpriority, sources->list[id]->flags);
        pthread_setschedparam(sources->list[id]->thread, sources->list[id]->policy, &sources->list[id]->param);
        sources->list[id]->flags = 0;
    }
    sources->list[id]->flags = 0;
    sources->list[id]->last = now;
    sources->list[id]->bytes += size;
    sources->list[id]->sent += size;
    sources->current = id;
    return 0;
}

int fill_outbuff(conn_t *conn, const char *data, int size, int channel, int wait, int source)
{
    int done = 0;
    int switched = 0;
    buffer_t *buf;
    buffer_t *next;
    unsigned int start = mc_time_ms();

    if (done >= size || data == NULL)
        return 0;
    if (wait == 0)
        wait = 1;
    source_account(source, start, size);
    MC_DEBUG(2, 0x4000, " -2- MUTEX on Multiconsole.mutex\n");
    pthread_mutex_lock(&conn->multicons->mutex);
    while (size > done) {
        MC_DEBUG(2, 0x4000, " -2- MUTEX on outBuffs->mutex\n");
        pthread_mutex_lock((pthread_mutex_t *)conn->buffers->out);
        buf = conn->buffers->out->first;
        MC_DEBUG(2, 0x4000, " -2- MUTEX on buff->mutex\n");
        if (pthread_mutex_trylock(&buf->mutex) == 0) {
            if (buf->used == 0)
                buf->channel = channel;
            if (!switched && multicons_switch(conn->multicons, channel, buf) != 0)
                switched = 1;
            if (buf->size - buf->used <= 0) {
                switched = 0;
                pthread_mutex_unlock(&buf->mutex);
                pthread_mutex_unlock((pthread_mutex_t *)conn->buffers->out);
                next = get_next_outbuff(conn, buf);
                if (conn->flags & 8) {
                    MC_DEBUG(1, 0x1080, "t3 buff %03d (%d)\n", buf->number, conn->events & 0x1000);
                    conn_trigger(conn, conn->events & 0x1000);
                }
                if (next == buf) {
                    if (!conn->overrun_out) {
                        MC_DEBUG(0, 0x1080, "full buff %03d (%04x,%04x)\n", buf->number, conn->events & 0x1000,
                                 conn->flags);
                        conn->overrun_out = 1;
                    }
                    delay(wait);
                } else if (buf->size - buf->used <= 0 && !(conn->flags & 0xa)) {
                    next->used = 0;
                }
            } else {
                done += multicons_fill(conn->multicons, data + done, size - done, buf);
                pthread_mutex_unlock((pthread_mutex_t *)conn->buffers->out);
                if (-done < 0)
                    switched = 0;
                pthread_mutex_unlock(&buf->mutex);
            }
        } else {
            pthread_mutex_unlock((pthread_mutex_t *)conn->buffers->out);
            delay(wait);
        }
    }
    pthread_mutex_unlock(&conn->multicons->mutex);
    if (conn->flags != 0)
        conn->events |= 0x2000;
    if (mc_time_ms() - start > 9) {
        MC_DEBUG(0, 0x1080, "fill_outbuff() took %03d ms\n", mc_time_ms() - start);
        if (conn->overrun_out)
            conn->overrun_out = 0;
    }
    return 0;
}

int sources_stats(void)
{
#ifdef OLD_MULTICORED
    char buf[0x100];
#else
    char buf[0x80];
#endif
    int len = 0;
    int i = 0;

    if (g_debug_level > 0) {
        mc_timestamp(buf, &len);
#ifdef OLD_MULTICORED
        for (; i < mc_state.nconns; i++) {
            len += snprintf(buf + len, 0x80 - len, "conn %d, send % 5d bytes\n", i, mc_state.conns[i]->sent);
            mc_state.conns[i]->sent = 0;
        }
#endif
        len += snprintf(buf + len, 0x80 - len, "source stats\n");
    }
    i = 0;
    if (g_feature_flags & 0x40) {
        for (; i < sources->count; i++) {
            if (g_debug_level > 0)
                len += snprintf(buf + len, 0x80 - len, SOURCE_STATS, i, sources->list[i]->bytes);
            sources->list[i]->bytes = 0;
            sources->list[i]->sent = 0;
        }
        if (g_debug_level > 0)
            fill_outbuff(mc_state.conns[0], buf, len, mc_state.conns[0]->fcc[5], 1, 2);
    }
    return 0;
}

int source_set_thread(pthread_t thread, int source, int limit)
{
    source_t *s;

    if (sources == NULL)
        return -1;
    s = sources->list[source];
    s->limit = limit;
    s->thread = thread;
    return pthread_getschedparam(thread, &s->policy, &s->param) ? -1 : 0;
}

int sources_dump(void)
{
    int i;

    for (i = 0; i < sources->count; i++)
        MC_DEBUG(0, 0x10000, "Source %d, prio %02d\n", i, sources->list[i]->param.sched_priority);
    return 0;
}
