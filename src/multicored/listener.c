#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <netdb.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include "addr_trace.h"
#include "conn.h"
#include "mc_log.h"

typedef struct { uint32_t v; } __attribute__((packed, may_alias)) un32_t;
#define U_VOL(p) (((const volatile un32_t *)(p))->v)

typedef struct listener {
    int type;
    int port;
    int f8;
    int (*accepted)(mc_config_t *config, conn_socket_t *sock);
} listener_t;

typedef struct client_addr {
    struct sockaddr_in addr;
    int len;
    int f14;
    int f18;
} client_addr_t;

struct sockaddr_in *sockaddr_inet(struct sockaddr *sa);
int sloop_add(void *poll, conn_socket_t *sock);
listener_t *listener_init(listener_t *l, int type, int port, int (*accepted)(mc_config_t *, conn_socket_t *));
conn_socket_t *listener_create(int port, int (*accepted)(mc_config_t *, conn_socket_t *));
int listener_receive(mc_config_t *config, conn_socket_t *sock);
int listener_activate(mc_config_t *config, conn_socket_t *sock);
conn_socket_t *conn_socket_init(conn_socket_t *sock, unsigned char closing, int (*receive)(mc_config_t *, conn_socket_t *));

int listener_receive(mc_config_t *config, conn_socket_t *sock)
{
    conn_t *conn = sock->conn;
    addr_trace_t *trace = mc_net_traces;
    client_addr_t *client;
    conn_socket_t *new = NULL;
    conn_socket_t *dev;
    struct sockaddr_in *sin;
    char buf[0x80];
    unsigned int now = mc_time_ms();
    int fd;

    if (config == NULL || sock == NULL)
        return -1;
    client = malloc(sizeof(*client));
    if (client == NULL)
        return -1;
    ((volatile client_addr_t *)client)->len = sizeof(client->addr);
    ((volatile client_addr_t *)client)->f18 = 0;
    fd = accept(sock->fd, (struct sockaddr *)&client->addr, &client->len);
    if (fd < 0) {
        free(client);
        MC_PRINT(0, "listener accept: fd %d : %s\n", sock->fd, strerror(errno));
        return -1;
    }
    new = NULL;
    if (conn->flags & 8) {
        write(fd, buf, snprintf(buf, sizeof(buf), "%cImore than one client\n[%12d]\n[%12d]\n[%12d] %08x %02x %04x\n", 0xe5, now, conn->last_write, conn->last_receive, event_flags, ((unsigned char *)config)[0x143], conn->flags));
        if ((conn->flags & 0xc00) == 0x800)
            delay(100);
        dev = conn->sock;
        if (dev != NULL) {
            if (__builtin_expect(dev->timeout != NULL, 0))
                dev->timeout(config, dev, mc_time_ms());
            delay(100);
        }
        close(fd);
        free(client);
        MC_DEBUG(2, 0x20, "more than one client\n");
        return -1;
    }
    new = conn_socket_init(NULL, 1, NULL);
    if (new == NULL) {
        close(fd);
        free(client);
        return -1;
    }
    if (((listener_t *)sock->priv)->accepted != NULL) {
        sin = sockaddr_inet((struct sockaddr *)&client->addr);
        while (trace != NULL) {
            unsigned int d = trace->dest;
            uint32_t a = U_VOL(&sin->sin_addr.s_addr);

            if ((d & trace->addr) == (d & a)) {
                MC_DEBUG(0, 0x40000, "connect from %s, addr %d.%d.%d.%d, flags %08x\n", trace->name,
                         ntohl(a) >> 24, (ntohl(a = U_VOL(&sin->sin_addr.s_addr)) & 0xff0000) >> 16,
                         (ntohl(a = U_VOL(&sin->sin_addr.s_addr)) & 0xff00) >> 8,
                         ntohl(a = U_VOL(&sin->sin_addr.s_addr)) & 0xff, trace->flags);
                trace->flags |= 0x1000000;
                break;
            }
            trace = trace->next;
        }
        new->fd = fd;
        new->conn = conn;
        ((listener_t *)sock->priv)->accepted(config, new);
        new->flags |= 1;
        sloop_add(config, new);
        MC_DEBUG(2, 0x20, "0x%08x: client 0x%08x, fd=%d, type %02x added (cbs 0x%08x 0x%08x 0x%08x) conn 0x%08x multi 0x%08x\n",
                 sock, new, new->fd, (unsigned char)new->closing, new->receive, new->closed, new->activate, new->conn, new->conn->multicons);
    } else {
        mc_print(0, "no chance to activate client\n");
        free(new);
    }
    free(client);
    return 0;
}

listener_t *listener_init(listener_t *l, int type, int port, int (*accepted)(mc_config_t *, conn_socket_t *))
{
    listener_t *p = l;

    if (type < 1 || type > 2)
        return NULL;
    if (p == NULL) {
        p = malloc(sizeof(*p));
        if (p == NULL)
            return NULL;
    }
    p->type = type;
    p->port = port;
    p->accepted = accepted;
    p->f8 = 0;
    return p;
}

int listener_activate(mc_config_t *config, conn_socket_t *sock)
{
    struct sockaddr_in addr;
    int on = 1;
    struct protoent *proto;

    if (event_flags & 1) {
        proto = getprotobyname("tcp");
        if (proto == NULL) {
            MC_DEBUG(0, 4, "unable to get protocol entry\n");
            return -1;
        }
        sock->fd = socket(AF_INET, SOCK_STREAM, proto->p_proto);
        if (sock->fd < 0) {
            mc_print(0, "creating socket : %s\n", strerror(errno));
            return -1;
        }
        if (fcntl(sock->fd, F_SETFL, O_NONBLOCK | O_RDWR) == -1)
            mc_print(0, "fcntl failed\n");
        sock->flags |= 1;
        memset(&addr, 0, sizeof(addr));
        addr.sin_family = AF_INET;
        addr.sin_port = htons((unsigned short)((listener_t *)sock->priv)->port);
        addr.sin_addr.s_addr = htonl(INADDR_ANY);
        if (setsockopt(sock->fd, SOL_SOCKET, SO_REUSEADDR, &on, sizeof(on)) != 0)
            MC_DEBUG(0, 4, "SO_REUSEADDR %d : %s\n", sock->fd, strerror(errno));
        if (bind(sock->fd, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
            MC_DEBUG(0, 4, "bind %d : %s\n", sock->fd, strerror(errno));
            return -1;
        }
        if (listen(sock->fd, 0) == -1) {
            MC_DEBUG(0, 4, "listen %d : %s\n", sock->fd, strerror(errno));
            return -1;
        }
        sock->flags |= 2;
        mc_print(0, "listener on port %d active, fd=%d\n", ((listener_t *)sock->priv)->port, sock->fd);
    }
    return 0;
}

conn_socket_t *listener_create(int port, int (*accepted)(mc_config_t *, conn_socket_t *))
{
    listener_t *l;
    conn_socket_t *sock;

    l = listener_init(NULL, 1, port, accepted);
    if (l == NULL)
        return NULL;
    sock = conn_socket_init(NULL, 1, listener_receive);
    if (sock == NULL) {
        free(l);
        return NULL;
    }
    sock->closing = 0x10;
    sock->priv = l;
    sock->activate = listener_activate;
    return sock;
}

#ifdef OLD_MULTICORED
int module_get_symbol(int id, void *value)
{
    int ret = -1;

    if (value != NULL) {
        switch (id) {
        case 0:
            ret = 4;
            MC_DEBUG(0, 0x100000, "get_sym id %d, p == 0x%08x, r == %d\n", id, mc_state.f0[0], ret);
            memcpy(value, &mc_state.f0[0], 4);
            break;
        case 1:
            ret = 4;
            MC_DEBUG(0, 0x100000, "get_sym id %d, p == 0x%08x, r == %d\n", id, mc_state.f0[1], ret);
            memcpy(value, &mc_state.f0[1], 4);
            break;
        default:
            MC_DEBUG(0, 0x100000, "unknown id %d\n", id);
            break;
        }
    }
    return ret;
}
#endif
