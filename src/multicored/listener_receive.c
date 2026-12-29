#include <arpa/inet.h>
#include <errno.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>
#include "addr_trace.h"
#include "conn.h"
#include "mc_log.h"

typedef struct { uint32_t v; } __attribute__((packed)) un32_t;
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

int listener_receive(mc_config_t *config, conn_socket_t *sock) __asm__("FUN_08057600");
struct sockaddr_in *sockaddr_inet(struct sockaddr *sa) __asm__("FUN_080555c0");
conn_socket_t *conn_socket_init(conn_socket_t *sock, unsigned char closing, int (*receive)(mc_config_t *, conn_socket_t *)) __asm__("FUN_08056060");
int socket_list_add(void *poll, conn_socket_t *sock) __asm__("FUN_08056300");

int listener_receive(mc_config_t *config, conn_socket_t *sock)
{
    conn_t *conn = sock->conn;
    addr_trace_t *trace = addr_traces;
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
        write(fd, buf, snprintf(buf, sizeof(buf), "%cImore than one client\n[%12d]\n[%12d]\n[%12d] %08x %02x %04x\n", 0xe5, now, conn->last_write, conn->last_receive, mc_signals, config->overrun, conn->flags));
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
            uint32_t d0;
            unsigned int d;
            uint32_t a;

            __asm__ ("" : "=r" (d0) : "r" (trace));
            d = trace->dest;
            __asm__ ("" : "+r" (d) : "r" (d0));
            a = U_VOL(&sin->sin_addr.s_addr);
            if ((trace->addr & d) == (a & d)) {
                MC_DEBUG(0, 0x40000, "connect from %s, addr %d.%d.%d.%d, flags %08x\n", trace->name,
                         ntohl(a) >> 24, (ntohl(U_VOL(&sin->sin_addr.s_addr)) & 0xff0000) >> 16,
                         (ntohl(U_VOL(&sin->sin_addr.s_addr)) & 0xff00) >> 8, ntohl(U_VOL(&sin->sin_addr.s_addr)) & 0xff, trace->flags);
                trace->flags |= 0x1000000;
                break;
            }
            trace = trace->next;
        }
        new->fd = fd;
        new->conn = conn;
        ((listener_t *)sock->priv)->accepted(config, new);
        new->flags |= 1;
        socket_list_add(config, new);
        MC_DEBUG(2, 0x20, "0x%08x: client 0x%08x, fd=%d, type %02x added (cbs 0x%08x 0x%08x 0x%08x) conn 0x%08x multi 0x%08x\n",
                 sock, new, new->fd, (unsigned char)new->closing, new->receive, new->closed, new->activate, new->conn, new->conn->multicons);
    } else {
        mc_print(0, "no chance to activate client\n");
        free(new);
    }
    free(client);
    return 0;
}
