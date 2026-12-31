#include <errno.h>
#include <pthread.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "conn.h"
#include "logfile.h"
#include "mc_log.h"

char *log_wanted;
int log_bytes;
int mc_log_split;
int mc_log_enabled;

int log_thread_start(void);
buffer_t *log_first_buffer(conn_t *conn, int id);
buffer_t *log_next_buffer(conn_t *conn, int id);
int log_move_old(logfile_t *log);
int log_conn_end(logfile_t *log, int id, const char *reason);
int log_check_conns(logfile_t *log, char *started);
int log_check_open(logfile_t *log);
void *log_loop(void *arg);
void clock_time_after(struct timespec *ts, unsigned int nsec);

int log_thread_start(void)
{
    pthread_attr_t attr;

    if (pthread_attr_init(&attr) != 0) {
        mc_print(0, "can't initialize thread attr, exit ...\n");
        return -1;
    }
    if (log_bytes == 0)
        log_bytes = 0x7d000;
    if (log_wanted != NULL && mc_state.log_thread == 0) {
        if (pthread_create(&mc_state.log_thread, &attr, log_loop, &mc_state) != 0) {
            mc_print(0, "can't start LogfileLoop, %s\n", strerror(errno));
            return -1;
        }
    }
    return 0;
}

buffer_t *log_first_buffer(conn_t *conn, int id)
{
    conn_buffers_t *buffers;
    int steps = 0;

    if (conn == NULL || (buffers = conn->buffers) == NULL)
        return NULL;
    if (pthread_mutex_lock((pthread_mutex_t *)buffers->out) == 0) {
        if (buffers->out->first->next->used != 0) {
            MC_DEBUG(0, 0x20000,
                     "get_first_outbuff_file (conn %d): seems overflown. curr(n=%d) used %d, file(n=%d) used %d\n", id,
                     buffers->out->first->number, buffers->out->first->used, buffers->file->number,
                     buffers->file->used);
            steps = 1;
            buffers->file = buffers->out->first->next;
        }
        if (buffers->file->used == 0) {
            do {
                if (buffers->file == buffers->out->first)
                    break;
                buffers->file = buffers->file->next;
                steps++;
            } while (buffers->file->used == 0);
        }
    }
    MC_DEBUG(0, 0x20000, "get_first_outbuff_file (conn %d): steps %04d, n=%04d, %04d bytes\n", id, steps,
             buffers->file->number, buffers->file->used);
    pthread_mutex_unlock((pthread_mutex_t *)buffers->out);
    return buffers->file;
}

buffer_t *log_next_buffer(conn_t *conn, int id)
{
    conn_buffers_t *buffers = NULL;
    int steps = 0;

    if (conn != NULL)
        buffers = conn->buffers;
    pthread_mutex_lock((pthread_mutex_t *)buffers->out);
    if (!(conn->flags & 0x28) && buffers->sock != buffers->file) {
        buffers->sock = buffers->out->first->next;
        while (buffers->sock->next != buffers->out->first && buffers->sock != buffers->file) {
            buffers->sock->used = 0;
            buffers->sock = buffers->sock->next;
        }
        buffers->sock->used = 0;
    }
#ifdef OLD_MULTICORED
    if (buffers->file == buffers->out->first)
        buffers->sync = 1;
    else {
        while (buffers->file->used == 0) {
            buffers->file = buffers->file->next;
            steps++;
            if (buffers->file == buffers->out->first) {
                buffers->sync = 1;
                break;
            }
        }
    }
#else
    while (1) {
        if (buffers->file != buffers->out->first) {
            if (buffers->file->used == 0) {
                buffers->file = buffers->file->next;
                steps++;
                continue;
            }
            goto done;
        }
        buffers->sync = 1;
        break;
    }
#endif
done:
    if (!(conn->flags & 8) && buffers->sock == buffers->out->first->next)
        buffers->sock = buffers->sock->next;
    MC_DEBUG(1, 0x20000, "get_next_outbuff_file (conn %d): steps %04d, n=%04d, %04d bytes, sync %d\n", id, steps,
             buffers->file->number, buffers->file->used, buffers->sync);
    MC_DEBUG(2, 0x20000, "                                            n=%04d, %04d bytes\n",
             buffers->file->next->number, buffers->file->next->used);
    MC_DEBUG(2, 0x20000, "                                            n=%04d, %04d bytes\n",
             buffers->out->first->next->number, buffers->out->first->used);
    pthread_mutex_unlock((pthread_mutex_t *)buffers->out);
    return buffers->file;
}

int log_move_old(logfile_t *log)
{
    char old[0x100];
    char index[0x100];

    snprintf(old, sizeof(old), "%sLOGFILE.OLD", log->dir);
    if (rename(log->path, old) != 0) {
        mc_print(0, "moving logfile FAILED: %s\n", strerror(errno));
        return -1;
    }
    snprintf(old, sizeof(old), "%sLOGFILE.OLDINDEX", log->dir);
    snprintf(index, sizeof(index), "%sLOGFILE.INDEX", log->dir);
    if (rename(index, old) != 0) {
        mc_print(0, "moving logfile index FAILED: %s\n", strerror(errno));
        return -1;
    }
    mc_print(0, "logfile %s moved\n", old);
    return 0;
}

int log_conn_end(logfile_t *log, int id, const char *reason)
{
    conn_t *conn = mc_state.conns[id];
    int n = 0;
    unsigned int i;

    if (conn->flags & 2)
        conn->flags ^= 2;
    if (conn->state & 2) {
        conn->state = 0;
        conn->flags |= 0x20;
        conn->close_time = mc_time_ms();
    }
    for (i = 0; i < mc_state.nconns; i++) {
        if (!(mc_state.conns[i]->flags & 2))
            n++;
    }
    if (n == mc_state.nconns)
        mc_log_enabled = 0;
    conn_trigger(mc_state.conns[id], 1);
    mc_print(0, "Logging to file ended for connection %d at block %d: %s\n", id, log->block_no, reason);
    return 0;
}

int log_check_conns(logfile_t *log, char *started)
{
    unsigned int i = 0;
    int n = 0;

    memset(started, 0, 4);
    for (; i < mc_state.nconns; i++) {
        if (mc_state.conns[i]->state != 1 && (mc_state.conns[i]->file_state & 2)) {
            MC_DEBUG(2, 0x20000, "conn %d, flags %08x, curr %08x\n", i, mc_state.conns[i]->flags,
                     mc_state.conns[i]->state);
            if (!(mc_state.conns[i]->flags & 8)) {
                mc_state.conns[i]->flags |= 2;
                mc_state.conns[i]->state = 2;
                started[i] = 1;
                if (mc_log_enabled == 0) {
                    log_start(log);
                    mc_log_enabled = 1;
                }
                n++;
            } else if (mc_state.conns[i]->state & 2) {
                log_conn_end(log, i, "DIAG_CONN_SOCKET");
            }
        }
    }
    return n;
}

int log_check_open(logfile_t *log)
{
    unsigned int i = 0;
    struct {
        int n;
    } active = { 0 };

#ifdef OLD_MULTICORED
    for (i = 0; i < mc_state.nconns; i++) {
        if ((*(mc_state.conns + i))->file_state & 2) {
            if ((log->flags & 0x1000000) && ((*(mc_state.conns + i))->state & 2))
                log_conn_end(log, i, "unrecoverable error");
            else
                active.n++;
        }
    }
    if (log->flags & 0x1000000)
        return -1;
#else
    if (log->flags & 0x1000000)
        return -1;
    for (i = 0; i < mc_state.nconns; i++) {
        if (mc_state.conns[i]->file_state & 2)
            active.n++;
    }
#endif
    if (log->fd < 0) {
        if (active.n != 0) {
            if ((mc_state.flags & 0x4000) && ((log->flags >> 25) & 1) == 0)
                return -1;
            if (log_wanted == NULL)
                return -1;
            if (log_open(log, log_wanted, log_bytes) < 0) {
                if (log->flags & 0x2000000)
                    mc_print(0, "log_open FAILED\n");
                return -1;
            }
        }
    } else {
        if ((log->flags & 0x4000000) || active.n == 0) {
            for (i = 0; i < mc_state.nconns; i++)
                log_conn_end(log, i, "DIAG_CONN_FILE unset");
            log_write_block(log);
            log_index_write(log);
            log_close(log);
        }
        if (log->flags & 0x4000000) {
            log_move_old(log);
#ifdef OLD_MULTICORED
            goto out;
        }
        goto wait;
#else
            return log->fd;
        }
#endif
    }
#ifdef OLD_MULTICORED
wait:
#endif
    if (mc_state.flags & 0x4000) {
        MC_DEBUG(2, 0x20000, "log is open, but waiting, flags %04x ...\n", mc_state.flags);
        return -1;
    }
#ifdef OLD_MULTICORED
out:
#endif
    return log->fd;
}

void *log_loop(void *arg)
{
    logfile_t log;
    char active[4];
    unsigned int i = 0;
    conn_t *conn;
    int tries;
    int n;
    unsigned int now;
    int ret;
    buffer_t *buf;

    mc_time_ms();
    log_init(&log, 4);
    mc_state.flags |= 2;
#ifdef OLD_MULTICORED
    mc_state.logs = &log;
#endif
    mc_log_enabled = 0;
    while (!g_terminating) {
        if (log_check_open(&log) < 0) {
            delay(1000);
            continue;
        }
        if (log_check_conns(&log, active) == 0) {
            delay(1000);
            continue;
        }
        for (i = 0; i < mc_state.nconns; i++) {
            conn = mc_state.conns[i];
            tries = 3;
            now = mc_time_ms();
            if ((g_feature_flags & 0x80) && now - log.stamp_time > 999) {
                log.flags |= 0x100;
                log.stamp_time = mc_time_ms();
            }
            do {
                if (!active[i]) {
                    log.sync[i] = 0;
                    goto next;
                }
                goto fetch;
lock:
                ret = pthread_mutex_lock(&buf->mutex);
                if (ret != 0) {
                    mc_print(0, "pthread_mutex_lock() FAILED: %s\n", strerror(ret));
                    log_write_block(&log);
                    log_index_write(&log);
                    log_close(&log);
                    return NULL;
                }
                if (buf->used > 0)
                    goto write;
                goto idle;
fetch:
                if (!log.sync[i]) {
                    buf = log_first_buffer(conn, i);
                    log.sync[i] = 1;
                } else {
                    buf = log_next_buffer(conn, i);
                }
                if (buf == NULL)
                    goto again;
                goto lock;
write:
                n = log_write(&log, i, buf->data, buf->used);
                if (n < 0) {
                    i = 4;
                    pthread_mutex_unlock(&buf->mutex);
                    goto next;
                }
                buf->used = ret;
                pthread_mutex_unlock(&buf->mutex);
                MC_DEBUG(1, 0x20000, "LogfileLoop buff %03d, %04d bytes\n", buf->number, n);
                goto next;
idle:
                pthread_mutex_unlock(&buf->mutex);
                delay(200);
again:
                __asm__("" : : "X"(n), "X"(n), "X"(ret));
                tries--;
            } while (tries > 0);
next:
            ;
        }
    }
    log_write_block(&log);
    log_index_write(&log);
    log_close(&log);
    if (mc_state.flags & 2)
        mc_state.flags ^= 2;
#ifdef OLD_MULTICORED
    mc_state.logs = NULL;
#endif
    return NULL;
}

void clock_time_after(struct timespec *ts, unsigned int nsec)
{
    unsigned int left;

    if (clock_gettime(CLOCK_REALTIME, ts) < 0) {
        mc_print(0, "clock_gettime failed\n");
        return;
    }
    if (nsec == 0) {
        ts->tv_nsec += 5;
        return;
    }
    left = 1000000000 - ts->tv_nsec;
    if (left <= nsec) {
        ts->tv_sec++;
        if (left == nsec)
            ts->tv_nsec = 0;
        else
            ts->tv_nsec = nsec - left;
    } else {
        ts->tv_nsec += nsec;
    }
}
