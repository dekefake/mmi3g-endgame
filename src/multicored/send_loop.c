#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include "conn.h"
#include "mc_log.h"

void clock_time_after(struct timespec *ts, unsigned int nsec) __asm__("FUN_080439a0");
int multicons_switch(multicons_t *mc, char channel, buffer_t *buf) __asm__("FUN_08047700");
void *send_loop(void *arg) __asm__("FUN_08043a40");

extern sigset_t signal_block_mask __asm__("d_080603bc");

void *send_loop(void *arg)
{
    int n = 0;
    mc_config_t *config = arg;
    char escape[2];
    struct sched_param param;
    int pending[4];
    int ret = 0;
    struct timespec ts;
    int switched = 0;
    conn_t *conn;
    int i;
    int count;

    pthread_sigmask(SIG_SETMASK, &signal_block_mask, NULL);
    pthread_getschedparam(config->send_thread, &ret, &param);
    if (mc_features & 0x20) {
        param.sched_priority += 2;
        pthread_setschedparam(pthread_self(), SCHED_RR, &param);
    } else {
        param.sched_priority += 1;
        pthread_setschedparam(pthread_self(), SCHED_FIFO, &param);
    }
    ts = (struct timespec){0, 0};
    clock_time_after(&ts, 500000000);
    pthread_mutex_lock(&config->mutex);
    MC_DEBUG(2, 4, "SendLoop() entering loop..\n");
    while (!mc_exiting) {
        MC_DEBUG(1, 4, "interval %d.%d\n", ts.tv_sec, ts.tv_nsec);
        ret = pthread_cond_timedwait(&config->cond, &config->mutex, &ts);
        if (ret != 0) {
            if (ret != ETIMEDOUT) {
                MC_PRINT(0, "pthread_cond_timedwait() in SendLoop: %s\n", strerror(ret));
                delay(200);
                continue;
            }
            MC_DEBUG(2, 4, "SendLoop() timed out\n");
        }
        MC_DEBUG(1, 4, "SendLoop() after pthread_cond_timedwait\n");
        memset(pending, 0, sizeof(pending));
        i = 0;
        while (i < config->nconns) {
            conn = config->conns[i];
            if (conn->flags & 8) {
                if ((conn->flags & 0xc00) == 0x800) {
                    conn->flags |= 0x400;
                } else if (conn->state == 1) {
                    if (conn->events & 0x2000) {
                        conn->events ^= 0x2000;
                        count = 0;
                        while (count < 3) {
                            while (conn->buffers->sock->used == 0) {
                                if (conn->buffers->out->first == conn->buffers->sock)
                                    break;
                                conn->buffers->sock = conn->buffers->sock->next;
                                if (!(conn->flags & 2))
                                    conn->buffers->file = conn->buffers->sock;
                            }
                            ret = pthread_mutex_trylock(&conn->buffers->sock->mutex);
                            if (ret != 0) {
                                MC_DEBUG(0, 4, "SendLoop(): out_buff_sock->mutex %s\n", strerror(ret));
                                delay(25);
                                break;
                            }
                            if (conn->buffers->sock->used == 0) {
                                ret = pthread_mutex_trylock(&conn->multicons->mutex);
                                if (ret == 0) {
                                    MC_DEBUG(0, 0x80, "SendLoop: conn %d, lifesign, flags %04x, op %04x, type %04x \n",
                                             i, conn->flags, conn->events, conn->state);
                                    multicons_switch(conn->multicons, conn->multicons->command, conn->buffers->sock);
                                    pthread_mutex_unlock(&conn->multicons->mutex);
                                    switched++;
                                } else {
                                    pthread_mutex_unlock(&conn->buffers->sock->mutex);
                                    MC_DEBUG(2, 4, "SendLoop(): multicon->mutex %s\n", strerror(ret));
                                    delay(25);
                                    break;
                                }
                            } else if (conn->events & 0x4000) {
                                conn->events ^= 0x4000;
                                escape[0] = 0xe5;
                                escape[1] = conn->buffers->sock->channel;
                                if (conn_write(conn, escape, 2) < 0) {
                                    pthread_mutex_unlock(&conn->buffers->sock->mutex);
                                    goto next;
                                }
                            }
                            n = conn_write(conn, conn->buffers->sock->data, conn->buffers->sock->used);
                            if (n < 0) {
                                pthread_mutex_unlock(&conn->buffers->sock->mutex);
                                pending[i] = 0;
                                break;
                            }
                            if (n != 0) {
                                conn->buffers->sock->used -= n;
                                pthread_mutex_unlock(&conn->buffers->sock->mutex);
                                if (switched) {
                                    switched = 0;
                                    break;
                                }
                            } else {
                                pthread_mutex_unlock(&conn->buffers->sock->mutex);
                                break;
                            }
                            if (conn->buffers->sock->next->used == 0)
                                break;
                            conn->events |= 0x2000;
                            if (!(conn->events & 0x1000)) {
                                count++;
                                pending[i] = 1;
                                continue;
                            }
                            pending[i] = 0;
                            break;
                        }
                    } else {
                        MC_DEBUG(0, 4, "NOT TIMED OUT %d\n", i);
                        delay(10);
                    }
                }
            } else {
                MC_DEBUG(0, 4, "NO CLIENT %d\n", i);
                delay(200);
            }
        next:
            if (++i == config->nconns) {
                i = 0;
                while (i < config->nconns) {
                    if (pending[i]) {
                        pending[i] = 0;
                        break;
                    }
                    i++;
                }
            }
        }
        clock_time_after(&ts, 500000000);
    }
    pthread_mutex_unlock(&config->mutex);
    return NULL;
}
