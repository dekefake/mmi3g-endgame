#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include "conn.h"
#include "mc_log.h"

int sloop_wr_check(void *loop, unsigned int fd, int mode);
int conn_buffers_advance(conn_buffers_t *buffers);
void conn_write_version(conn_t *conn);


int conn_close(conn_t *conn, int flag)
{
    conn->flags |= flag;
    if (conn->sock->flags & 1) {
        shutdown(conn->sock->fd, SHUT_RDWR);
        conn->sock->flags ^= 1;
    }
    conn->sock->flags |= 0x40;
    ((unsigned char *)conn->poll)[0x143] |= 0x40;
    if (conn->flags & 0x800)
        pthread_cond_signal(&mc_state.cond);
    if (event_flags & 1)
        event_flags ^= 1;
    if (event_flags & 8)
        event_flags ^= 8;
    return 0;
}

int conn_write(conn_t *conn, const void *data, int size)
{
    int off = 0;
    int n;

    if (conn->sock != NULL) {
        if (conn->state & 5) {
            while (off < size) {
                MC_DEBUG(0, 0x20, "conn_write, conn 0x%08x, fd %d, off %03d, len %03d\n", conn, conn->sock->fd, off, size);
                if (conn->flags & 0xc00) {
                    conn->flags |= 0x400;
                    return off;
                }
                n = write(conn->sock->fd, (const char *)data + off, size - off);
                if (n < 0) {
                    if (errno == EAGAIN) {
                        if (!(conn->state & 4)) {
                            conn->events |= 0x1000;
                            sloop_wr_check(conn->poll, conn->sock->fd, 1);
                            return off;
                        }
                        conn->events |= 0x1000;
                    }
                    mc_print(0, "closing connection %s (write), fd %d : %s\n", conn->desc->name, conn->sock->fd,
                             strerror(errno));
                    conn_close(conn, 0x400);
                    return -1;
                }
                conn->last_write = mc_time_ms();
                off += n;
#ifdef OLD_MULTICORED
                conn->sent += n;
#endif
            }
            if (conn->events & 0x2000)
                conn->events ^= 0x2000;
            if (conn->events & 0x1000)
                conn->events ^= 0x1000;
        }
        if ((conn->flags & 0xc00) == 0x800)
            conn->flags |= 0x400;
    }
    return off;
}

void conn_write_version(conn_t *conn)
{
    char buf[0x200];
    int len = 2;
    int i = 0;

    buf[0] = 0xe5;
    buf[1] = 'I';
    mc_timestamp(buf + 2, &len);
    len += snprintf(buf + len, sizeof(buf) - len, "version %d.%d.%s", 4, MINOR_VERSION, "d");
    for (; i < mc_state.nconns; i++) {
        len += snprintf(buf + len, sizeof(buf) - len, ", conn %d: used buffs %d", i, mc_state.conns[i]->used);
        if (mc_state.conns[i]->overrun_in == 1)
            len += snprintf(buf + len, sizeof(buf) - len, " OVERRUN");
    }
    len += snprintf(buf + len, sizeof(buf) - len, "\n");
    conn_write(conn, buf, len);
}

int conn_trigger(conn_t *conn, int events)
{
    int ret = 0;

    MC_DEBUG(1, 0x80, "outputTrigger, sig %d\n", events);
    if (conn->sock != NULL && !(conn->flags & 0xc00)) {
        if (conn->state == 0) {
            if (conn->events & 0x8000) {
                ret = conn_buffers_advance(conn->buffers);
                if (ret != 0)
                    return ret;
                conn->events ^= 0x8000;
            }
            conn->state = 1;
            if (mc_state.flags & 0x1000) {
                mc_state.flags ^= 0x1000;
                conn_write_version(conn);
            }
#ifdef OLD_MULTICORED
            if (close_message_length != 0) {
                conn_write(conn, close_message, close_message_length);
                close_message_length = 0;
            }
#endif
        } else {
            conn->events |= 0x2000;
            if (conn->state == 4 && !(conn->flags & 8))
                conn->flags |= 8;
        }
        if (events == 0)
            ret = pthread_cond_signal(&mc_state.cond);
    }
    return ret;
}
