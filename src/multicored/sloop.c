#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <signal.h>
#include <stdlib.h>
#include <string.h>
#include <sys/neutrino.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>
#include "addr_trace.h"
#include "conn.h"
#include "mc_log.h"
#include "starter.h"

typedef struct sloop {
    int f0[32];
    fd_set readable;
    fd_set wr;
    fd_set writable;
    fd_set wanted;
    char f100[32];
    char f120[28];
    int f13c;
    unsigned char max;
    unsigned char f141;
    unsigned char count;
    unsigned char flags;
    int f144;
    int (*timeout)(mc_config_t *config, unsigned int now);
    conn_socket_t **sockets;
    conn_socket_t **pending;
    pthread_mutexattr_t mutexattr;
    pthread_mutex_t mutex;
    pthread_attr_t attr;
    pthread_t thread;
    int f1cc;
    int period;
} sloop_t;

unsigned int mc_sloop_signal_time;
unsigned int net_poll_time;
addr_trace_t *mc_net_traces;
int mc_daemon_pid;
pthread_t mc_loop_thread;
int pending_signals;

int sloop_add(sloop_t *loop, conn_socket_t *sock);
int sloop_wr_check(sloop_t *loop, unsigned int fd, int mode);
void sloop_cleanup(sloop_t *loop);
void sloop_dump_set(char c, fd_set *set);
void *sloop_run(void *arg);
int sloop_start(sloop_t *loop, int threaded);

int sloop_check(sloop_t *loop);
int sloop_check_net(void);
int addr_trace_clear(void);
int conn_open_sockets(mc_config_t *config);
extern int mc_use_stderr;
extern int mc_caught_signal;

void *net_entities_init(void);
int conn_socket_timeout(void);
sloop_t *sloop_init(sloop_t *loop, unsigned char max);

sloop_t *sloop_init(sloop_t *loop, unsigned char max)
{
    sloop_t *sl = loop;
    int allocated = 0;

    net_entities_init();
    pending_signals = 0;
    mc_daemon_pid = getpid();
    if (loop == NULL) {
        sl = malloc(sizeof(*sl));
        if (sl == NULL)
            return NULL;
        memset(sl, 0, sizeof(*sl));
        allocated = 1;
        sl->sockets = NULL;
        sl->pending = NULL;
    }
    FD_ZERO(&sl->readable);
    FD_ZERO(&sl->writable);
    FD_ZERO((fd_set *)sl->f100);
    sl->max = max;
    sl->f141 = 0;
    sl->count = 0;
    if (max > 32)
        max = 32;
    if (sl->sockets == NULL) {
        sl->sockets = malloc(max * sizeof(*sl->sockets));
        if (sl->sockets == NULL) {
            if (allocated)
                free(sl);
            sl = NULL;
            return sl;
        }
    }
    if (sl->pending == NULL) {
        sl->pending = malloc(max * sizeof(*sl->pending));
        if (sl->pending == NULL) {
            if (allocated) {
                free(sl->sockets);
                free(sl);
            }
            sl = NULL;
            return sl;
        }
    }
    memset(sl->sockets, 0, max * sizeof(*sl->sockets));
    memset(sl->pending, 0, max * sizeof(*sl->pending));
    pthread_mutexattr_init(&sl->mutexattr);
    pthread_mutex_init(&sl->mutex, &sl->mutexattr);
    pthread_attr_init(&sl->attr);
    pthread_attr_setinheritsched(&sl->attr, PTHREAD_EXPLICIT_SCHED);
    pthread_attr_setdetachstate(&sl->attr, PTHREAD_CREATE_DETACHED);
    sl->f1cc = 0;
    sl->period = 500000;
    sl->flags = 0;
    sl->timeout = (int (*)(mc_config_t *, unsigned int))conn_socket_timeout;
    return sl;
}

int sloop_add(sloop_t *loop, conn_socket_t *sock)
{
    unsigned char i = 0;
    char added = 0;
    unsigned int slot = 0;
    int found = 0;

    if (loop == NULL || sock == NULL)
        return -1;
    pthread_mutex_lock(&loop->mutex);
    if (loop->f141 >= loop->max - 1 || loop->count >= loop->max - 1) {
        pthread_mutex_unlock(&loop->mutex);
        return -1;
    }
    if (sock->flags & 1) {
        fcntl(sock->fd, F_GETFL, 0);
        if (fcntl(sock->fd, F_SETFL, O_NONBLOCK | O_RDWR) == -1) {
            pthread_mutex_unlock(&loop->mutex);
            return -1;
        }
    }
    for (; i < loop->max; i++) {
        if (loop->sockets[i] == sock) {
            if (added) {
                loop->pending[slot] = NULL;
                added = 0;
            }
            found = 0x10;
            break;
        }
        if (loop->pending[i] == NULL && !added) {
            loop->pending[i] = sock;
            slot = i;
            loop->count++;
            added = 1;
        }
    }
    if (slot < loop->max && added && !found)
        loop->flags |= 0x40;
    pthread_mutex_unlock(&loop->mutex);
    return 0;
}

int sloop_check(sloop_t *loop)
{
    unsigned char i = 0;
    unsigned char j;
    unsigned char failed = 0;
    int nfds = 0;
    int added;
    conn_socket_t *sock;

    if (loop == NULL)
        return 0;
    pthread_mutex_lock(&loop->mutex);
    if (loop->f141 >= loop->max) {
        pthread_mutex_unlock(&loop->mutex);
        return 0;
    }
    while (i < loop->max) {
        if (loop->sockets[i] != NULL) {
            if (loop->sockets[i]->flags & 0x40) {
                MC_DEBUG(2, 4, "delete flag i=%02d, fd=%d, flags=0x%02x \n", i, loop->sockets[i]->fd, loop->sockets[i]->flags);
                if (FD_ISSET(loop->sockets[i]->fd, &loop->wr)) {
                    FD_CLR(loop->sockets[i]->fd, &loop->wr);
                    FD_CLR(loop->sockets[i]->fd, &loop->wanted);
                }
                do {
                    if (loop->sockets[i]->closed == NULL)
                        continue;
                    loop->sockets[i]->closed((struct mc_config *)loop, loop->sockets[i]);
                } while (0);
                free(loop->sockets[i]);
                loop->sockets[i] = NULL;
                loop->f141--;
            } else {
                if (!(loop->sockets[i]->flags & 2)) {
                    if (loop->sockets[i]->activate == NULL) {
                        loop->sockets[i]->flags |= 2;
                        goto acted;
                    }
                    if (loop->sockets[i]->activate((struct mc_config *)loop, loop->sockets[i]) < 0) {
                        i++;
                        failed++;
                        goto skip;
                    }
acted:
                    MC_DEBUG(2, 4, "tried activate  (exist) i=%02d, fd=%d, flags=0x%02x \n", i, loop->sockets[i]->fd, loop->sockets[i]->flags);
                }
                if (loop->sockets[i]->fd >= 0 && loop->sockets[i]->fd >= nfds && (loop->sockets[i]->flags & 2)
                        && (unsigned int)loop->sockets[i]->fd < 32) {
                    FD_SET(loop->sockets[i]->fd, &loop->wr);
                    if (loop->sockets[i]->flags & 0x20)
                        FD_SET(loop->sockets[i]->fd, &loop->wanted);
                    if (loop->sockets[i]->fd >= nfds)
                        nfds = loop->sockets[i]->fd + 1;
                }
            }
        }
        sock = loop->pending[i];
        if (sock != NULL)
            goto add;
        i++;
        continue;
add:
        loop->pending[i] = NULL;
        added = 0;
        j = 0;
        while (j < loop->max) {
            if (loop->sockets[j] == sock)
                goto out;
            if (loop->sockets[j] == NULL) {
                loop->sockets[j] = sock;
                loop->f141++;
                loop->count--;
                if (sock->activate != NULL && !(sock->flags & 2)) {
                    if (sock->activate((struct mc_config *)loop, sock) < 0) {
                        i++;
                        failed++;
                        continue;
                    }
                } else {
                    sock->flags |= 2;
                }
                MC_DEBUG(2, 4, "tried activate  (add) i=%02d, fd=%d, flags=0x%02x \n", i, loop->sockets[i]->fd, loop->sockets[i]->flags);
                if (sock->flags & 2) {
                    if ((unsigned int)sock->fd < 32) {
                        FD_SET(sock->fd, &loop->wr);
                        if (sock->flags & 0x20)
                            FD_SET(sock->fd, &loop->wanted);
                        if (sock->fd >= nfds)
                            nfds = sock->fd + 1;
                    }
                    added = 1;
                }
                MC_DEBUG(3, 4, "check_internal: added to pos=%d, fd=%d\n", i, sock->fd);
                break;
            }
            j++;
        }
out:
        if (added) {
            i++;
            continue;
        }
        goto end;
skip: ;
    }
end:
    if (!failed) {
        if ((loop->flags & 0x40) && !failed)
            loop->flags ^= 0x40;
    } else {
        if (event_flags & 8)
            event_flags ^= 8;
        goto done;
    }
done:
    pthread_mutex_unlock(&loop->mutex);
    return nfds;
}

int sloop_wr_check(sloop_t *loop, unsigned int fd, int mode)
{
    if (loop == NULL)
        return -1;
    MC_DEBUG(2, 0x80, "sloop_wr_check: fd %d, mode %d\n", fd, mode);
    if (mode != 0) {
        FD_SET(fd, &loop->wanted);
        loop->flags |= 0x20;
        SignalKill_r(0, mc_daemon_pid, mc_loop_thread, 21, 0, 0);
    } else {
        if (FD_ISSET(fd, &loop->wanted))
            FD_CLR(fd, &loop->wanted);
        if (loop->flags & 0x20)
            loop->flags ^= 0x20;
    }
    loop->flags |= 0x10;
    return 0;
}

void sloop_cleanup(sloop_t *loop)
{
    int i = 0;
    int ret;

    if (loop == NULL)
        return;
    for (; i < loop->max; i++) {
        if (loop->sockets[i] != NULL) {
            MC_DEBUG(2, 4, "sloop_cleanup i=%d, fd=%d, flags=0x%08x\n", i, loop->sockets[i]->fd, loop->sockets[i]->flags);
            if ((loop->sockets[i]->flags & 1) && loop->sockets[i]->fd >= 0) {
                ret = shutdown(loop->sockets[i]->fd, 2);
                if (ret < 0)
                    MC_DEBUG(0, 4, "shutdown returns %d\n", ret);
                ret = close(loop->sockets[i]->fd);
                if (ret < 0)
                    mc_print(0, "close for fd %d returns %d\n", loop->sockets[i]->fd, ret);
                loop->sockets[i]->flags |= 0x40;
            }
        }
    }
}

void sloop_dump_set(char c, fd_set *set)
{
    char text[33];
    unsigned int i = 0;

    if (!(mc_scope_bits & 4))
        return;
    for (; i < 32; i++) {
        if (FD_ISSET(i, set))
            text[i] = '|';
        else
            text[i] = '.';
    }
    text[i] = '\0';
    MC_DEBUG(2, 4, "%c:%s flags 0x%08x\n", c, text, event_flags);
}

#ifdef OLD_MULTICORED
void sloop_reset(sloop_t *loop, const char *message, unsigned int ms)
{
    mc_print(0, message);
    pthread_mutex_lock(&mc_state.mutex);
    sloop_cleanup(loop);
    loop->flags = 0x40;
    addr_trace_clear();
    pthread_mutex_unlock(&mc_state.mutex);
    delay(ms);
}
#endif

void *sloop_run(void *arg)
{
    sloop_t *loop = arg;
    int i = 0;
    char buf[0x400];
    struct sched_param param;
    int policy = 0;
    struct timeval tv;
    unsigned int now = 0;
    int n;
    int ms;
    int ret;

    if (loop == NULL)
        return NULL;
    mc_sloop_signal_time = 0;
    net_poll_time = 0;
    pthread_getschedparam(pthread_self(), &policy, &param);
    if (g_feature_flags & 0x20) {
        param.sched_priority += 2;
        pthread_setschedparam(pthread_self(), SCHED_RR, &param);
    } else {
        param.sched_priority += 1;
        pthread_setschedparam(pthread_self(), SCHED_FIFO, &param);
    }
    memset(buf, 0, sizeof(buf));
    loop->flags |= 1;
    mc_print(0, "sloop active\n");
    if (g_feature_flags & 3)
        event_flags |= 0x6000;
    do {
        now = mc_time_ms();
        if ((event_flags & 0xe) != 0xe && now - net_poll_time > 499) {
            net_poll_time = now;
            if (sloop_check_net() > 0) {
                loop->flags |= 0x40;
                if (g_feature_flags & 3)
                    event_flags |= 0x6000;
            }
        }
        FD_ZERO(&loop->readable);
        FD_ZERO(&loop->writable);
        if (loop->count || (loop->flags & 0x40)) {
            int nfds;

            nfds = sloop_check(loop);
            if (nfds != 0 && loop->f144 != nfds)
                loop->f144 = nfds;
            if (event_flags & 0x10) {
                event_flags ^= 0x10;
                conn_open_sockets(&mc_state);
            }
        }
        n = loop->f144;
        memcpy(&loop->readable, &loop->wr, sizeof(fd_set));
        if (loop->flags & 0x10) {
            loop->flags ^= 0x10;
            memcpy(&loop->writable, &loop->wanted, sizeof(fd_set));
            sloop_dump_set('O', &loop->readable);
        }
        sloop_dump_set('I', &loop->readable);
        ms = loop->timeout(&mc_state, now);
        if ((unsigned int)ms <= 500) {
            tv.tv_sec = 0;
            tv.tv_usec = ms * 1000;
        } else {
            ms = 500 - ms;
            if (event_flags >> 14 & 1) {
                if (mc_starter_state.next_start <= now) {
                    tv.tv_sec = 0;
                    tv.tv_usec = 1000;
                } else if (mc_starter_state.next_start - now < (unsigned int)ms) {
                    tv.tv_sec = 0;
                    tv.tv_usec = (mc_starter_state.next_start - now) * 1000;
                } else {
                    tv.tv_sec = 0;
                    tv.tv_usec = ms;
                }
            } else {
                tv.tv_sec = 0;
                tv.tv_usec = 500000;
            }
        }
        MC_DEBUG(1, 4, "sloop: nfds %02d, timeout usec %09d, flags 0x%02x (%d), g_flags 0x%08x\n", n, tv.tv_usec, loop->flags, loop->flags & 0x20, event_flags);
        if (loop->flags & 0x20) {
            n = select(n, &loop->readable, &loop->writable, NULL, &tv);
        } else {
            n = select(n, &loop->readable, NULL, NULL, &tv);
        }
        now = mc_time_ms();
        if (n > 0) {
            MC_DEBUG(0, 4, "sloop: nready %d\n", n);
            for (i = 0; i < loop->max; i++) {
                if (loop->sockets[i] != NULL && (loop->sockets[i]->flags & 2)) {
                    if ((loop->flags & 0x20) && FD_ISSET(loop->sockets[i]->fd, &loop->writable)) {
                        if (loop->sockets[i]->activate((struct mc_config *)loop, loop->sockets[i]) < 0)
                            break;
                    }
                    if (FD_ISSET(loop->sockets[i]->fd, &loop->readable)) {
                        ret = loop->sockets[i]->receive((struct mc_config *)loop, loop->sockets[i]);
                        if (ret <= 0) {
                            loop->flags |= 0x40;
                            if (ret < 0)
                                break;
                        }
                    } else if (loop->sockets[i]->timeout != NULL) {
                        loop->sockets[i]->timeout((struct mc_config *)loop, loop->sockets[i], now);
                    }
                }
            }
        } else {
            MC_DEBUG(2, 4, "sloop: %d, last signal %d, %s\n", n, mc_caught_signal, strerror(errno));
            if (n < 0 && errno == EBADF) {
#ifdef OLD_MULTICORED
                sloop_reset(loop, "INVALID descriptor in set, closing all sockets\n", 100);
#else
                mc_print(0, "INVALID descriptor in set, closing all sockets\n");
                pthread_mutex_lock(&mc_state.mutex);
                sloop_cleanup(loop);
                loop->flags = 0x40;
                addr_trace_clear();
                pthread_mutex_unlock(&mc_state.mutex);
                delay(100);
#endif
                continue;
            }
            for (i = 0; i < loop->max; i++) {
                if (loop->sockets[i] != NULL && loop->sockets[i]->timeout != NULL)
                    loop->sockets[i]->timeout((struct mc_config *)loop, loop->sockets[i], now);
            }
        }
        if ((g_feature_flags & 3) && now - mc_sloop_signal_time > 999) {
            event_flags |= 0x2000;
            if (pthread_mutex_trylock(&mc_starter_state.mutex) == 0) {
                pthread_mutex_unlock(&mc_starter_state.mutex);
                pthread_cond_signal(&mc_starter_state.cond);
            }
        }
    } while (!(loop->flags & 8) && !g_terminating);
    mc_use_stderr = 1;
    sloop_cleanup(loop);
    loop->flags ^= 1;
    return NULL;
}

int sloop_start(sloop_t *loop, int threaded)
{
    int ret;

    if (loop == NULL)
        return -1;
    mc_loop_thread = pthread_self();
    if (threaded) {
        ret = pthread_create(&loop->thread, &loop->attr, sloop_run, loop);
        if (ret != 0)
            return -1;
    } else {
        sloop_run(loop);
    }
    return 0;
}

