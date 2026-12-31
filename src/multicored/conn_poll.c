#include <errno.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include "conn.h"

#ifdef OLD_MULTICORED
int close_message_length;
#endif
int mc_nodelay;
#include "mc_log.h"

int conn_demux(conn_t *conn, char *data, int size);
int notify_channel(conn_t *conn, int id, int flags);
int sloop_wr_check(void *poll, int fd, int flags);
void multicons_set_state(multicons_t *mc, int level);
void multicons_set_level(conn_t *conn);
conn_socket_t *udp_socket_create(int port);
conn_socket_t *listener_create(int port, int (*accepted)(mc_config_t *, conn_socket_t *));
int sloop_add(void *poll, conn_socket_t *sock);

int cb_receive(mc_config_t *config, conn_socket_t *sock);
unsigned int cb_timeout(mc_config_t *config, conn_socket_t *sock, unsigned int now);
int cb_closed(mc_config_t *config, conn_socket_t *sock);
int cb_activate(mc_config_t *config, conn_socket_t *sock);
int cb_accepted(mc_config_t *config, conn_socket_t *sock);
unsigned int cb_check_timeout(mc_config_t *config, unsigned int now);
int conn_open_sockets(mc_config_t *config);

static inline int conn_open(conn_t *conn)
{
    return !(conn->flags & 0x400);
}

int cb_receive(mc_config_t *config, conn_socket_t *sock)
{
    char buf[0x1000];
    conn_t *conn;
    int n = -1;

    if (config == NULL || sock == NULL)
        return -1;
    if (sock->conn != NULL) {
        conn = sock->conn;
        if (conn->flags & 0x400) {
            conn->flags |= 0x800;
            return 0;
        }
        n = read(sock->fd, buf, sizeof(buf));
        if (n == 0) {
            if (!sock->closing)
                return 0;
            mc_print(0, "closing connection %s (receive), fd %d : closed by peer\n", conn->desc->name, sock->fd);
            conn_close(conn, 0x800);
            return 0;
        }
        if (n < 0) {
            if (errno == EINTR || errno == EAGAIN)
                return 0;
            mc_print(0, "closing connection %s (receive), fd %d : %s\n", conn->desc->name, sock->fd, strerror(errno));
            conn_close(conn, 0x800);
            return -1;
        }
        conn->last_receive = mc_time_ms();
        MC_DEBUG(2, 0x20, "conn 0x%08x multi 0x%08x buff 0x%08x nbytes %d\n", conn, conn->multicons, buf, n);
        conn_demux(conn, buf, n);
    }
    return n;
}

unsigned int cb_timeout(mc_config_t *config, conn_socket_t *sock, unsigned int now)
{
    conn_t *conn;
    unsigned int elapsed = 0;
    unsigned int last;

    if (config == NULL || sock == NULL)
        return -1;
    if (sock->conn != NULL) {
        conn = sock->conn;
        last = conn->last_receive;
        elapsed = -last + now;
        if (conn->flags & 8) {
            if (conn->flags & 0x400) {
                conn->flags |= 0x800;
                return 0;
            }
            if (elapsed > 3999) {
                MC_DEBUG(0, 0x40000, "[%12d]\n[%12d]\n[%12d] %08x %02x %04x\n", now, last, elapsed, event_flags, ((unsigned char *)config)[0x143],
                         conn->flags);
                mc_print(0, "closing connection %s, receive timed out\n", conn->desc->name);
                conn_close(conn, 0x800);
                return 0;
            }
        }
    }
    return elapsed;
}

int cb_closed(mc_config_t *config, conn_socket_t *sock)
{
    conn_t *conn;
    int ret = -1;

    if (config == NULL || sock == NULL)
        return ret;
    conn = sock->conn;
    ret = 0;
    if (conn == NULL)
        return ret;
    while (conn_open(conn) && !g_terminating)
        delay(20);
    pthread_mutex_lock(&mc_state.mutex);
    if (conn->flags & 8)
        conn->flags = (conn->flags ^ 8) | 0x20;
    close(sock->fd);
    conn->sock = NULL;
    conn->state = 0;
    conn->close_time = mc_time_ms();
    if (conn->flags & 0x800)
        conn->flags ^= 0x800;
    if (conn->flags & 0x400)
        conn->flags ^= 0x400;
    mc_print(0, "removed client, port %d\n", conn->port);
    pthread_mutex_unlock(&mc_state.mutex);
    return 0;
}

int cb_activate(mc_config_t *config, conn_socket_t *sock)
{
    conn_t *conn;

    if (sock == NULL)
        return -1;
    conn = sock->conn;
    if (conn == NULL)
        return -1;
    if (!(sock->flags & 2)) {
        sock->closed = cb_closed;
        conn->events = 0x6000;
        conn->flags |= 8;
        notify_channel(conn, conn->fc8, 0);
        sock->flags |= 2;
        conn->sock = sock;
        conn->events ^= 0x8000;
#ifdef OLD_MULTICORED
        conn->connect_time = conn->last_receive = mc_time_ms();
        conn->sent = 0;
#else
        conn->last_receive = mc_time_ms();
#endif
        mc_print(0, "connection established, port %d\n", conn->port);
    }
    if (conn->events & 0x1000)
        sloop_wr_check(conn->poll, sock->fd, 0);
    MC_DEBUG(2, 0x80, "activ --- trigger, port %d ---  --  -   -\n", conn->port);
    conn_trigger(conn, conn->events & 0x1000);
    return 0;
}

int cb_accepted(mc_config_t *config, conn_socket_t *sock)
{
    int value = 1;
    conn_t *conn;

    if (sock == NULL)
        return -1;
    conn = sock->conn;
    if (conn == NULL)
        return -1;
    mc_nodelay = 1;
    if (setsockopt(sock->fd, 6, 1, &value, sizeof(value)))
        mc_print(0, " setsockopt TCP_NODELAY FAILED\n");
    if (fcntl(sock->fd, F_GETFL, value) == 0) {
        value = O_RDWR | O_NONBLOCK | 8;
        if (fcntl(sock->fd, F_SETFL, value))
            mc_print(0, " fcntl FAILED\n");
    }
    sock->receive = cb_receive;
    sock->activate = cb_activate;
    sock->timeout = cb_timeout;
    conn->f100 = 1;
    conn->f101 = 1;
    mc_print(0, "accepted client, session id sh4 %d, st10 %d, debuglevel %d, connection %s\n", conn->desc->sh4_session,
             conn->desc->st10_session, conn->multicons->level, conn->desc->name);
    return 0;
}

unsigned int cb_check_timeout(mc_config_t *config, unsigned int now)
{
    int i = 0;
    unsigned int timeout = 1000;
    unsigned int elapsed;
    unsigned int t;
#ifdef OLD_MULTICORED
    int closing = 0;
#endif

    if (config != NULL) for (i = 0; i < config->nconns; i++) {
        if (config->conns[i]->state & 1) {
#ifdef OLD_MULTICORED
            t = 0;
            if (now > config->conns[i]->last_write) {
                t = now - config->conns[i]->last_write;
                if (now > config->conns[i]->connect_time && now - config->conns[i]->connect_time > 3999) {
                    if (config->conns[i]->connect_time > config->conns[i]->last_write)
                        closing = 1;
                    else if (t > 3999)
                        closing = 1;
                }
            }
            if (t > 499 || closing) {
 if (closing) {
                close_message[0] = 0xe5;
                close_message[1] = 'I';
                close_message_length = snprintf(close_message + 2, sizeof(close_message) - 2,
                                              "conn %d, couldn't send since %d ms, last send %d, flags 0x%08x, op_flags 0x%08x closing ...\n",
                                              i, t, config->conns[i]->last_write, config->conns[i]->flags,
                                              config->conns[i]->events);
                close_message_length += 2;
                mc_print(0, "%s", close_message + 2);
                conn_close(config->conns[i], 0x800);
                t = 0;
} else {
                t = 498;
                conn_trigger(config->conns[i], config->conns[i]->events & 0x1000);
}
} else {
 t = 500 - t;
}
#else
            t = now - config->conns[i]->last_write;
            if (t <= 499) {
                t = 500 - t;
            } else {
                t = 498;
                conn_trigger(config->conns[i], config->conns[i]->events & 0x1000);
            }
#endif
            MC_DEBUG(0, 0x80, "cb_check_timeout: conn %d, ms=%09d t=%04d, flg_tout 0x%04x\n", i, now, t,
                     config->conns[i]->events & 0x2000);
            if (timeout > t)
                timeout = t;
        }
        if ((config->conns[i]->flags & 0x2a) == 0x20) {
            if (now > config->conns[i]->close_time &&
                config->conns[i]->startup_time <= now - config->conns[i]->close_time) {
                config->conns[i]->flags ^= 0x20;
                multicons_set_state(config->conns[i]->multicons, config->conns[i]->desc->level);
                multicons_set_level(config->conns[i]);
                mc_print(0, "startup phase ending for %d\n", i);
            }
        }
    }
    return timeout;
}

int conn_open_sockets(mc_config_t *config)
{
    conn_t *conn;
    int i = 0;

    if (config == NULL)
        return -1;
    for (i = 0; i < config->nconns; i++) {
        conn = config->conns[i];
        if (conn == NULL)
            continue;
        if (conn->udp == NULL) {
            conn->udp = udp_socket_create(conn->port);
            if (conn->udp == NULL) {
                MC_DEBUG(1, 4, "creating udp socket failed\n");
                return -1;
            }
            conn->udp->conn = conn;
            sloop_add(config->poll, conn->udp);
        }
        if (conn->listener == NULL) {
            conn->listener = listener_create(conn->port, cb_accepted);
            if (conn->listener == NULL) {
                MC_DEBUG(1, 4, "creating listener socket failed\n");
                return -1;
            }
            conn->listener->conn = conn;
            sloop_add(config->poll, conn->listener);
        }
    }
    return i;
}
