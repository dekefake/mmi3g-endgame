#include <arpa/inet.h>
#include <errno.h>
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

typedef struct { uint32_t v; } __attribute__((packed)) un32_t;
#define U_VOL(p) (((const volatile un32_t *)(p))->v)

typedef struct announce {
    int type;
    char name[32];
} announce_t;

typedef struct udp_priv {
    struct sockaddr_in address;
    int address_len;
    int protocol;
    int f18;
} udp_priv_t;

extern unsigned int net_masks[] __asm__("d_080602d0");
extern int net_nmasks __asm__("d_080603dc");
extern int net_sent[] __asm__("d_080603e0");

struct sockaddr_in *sockaddr_inet(struct sockaddr *sa) __asm__("FUN_080555c0");
int udp_send(conn_socket_t *sock, struct sockaddr_in *address, const char *text, int size) __asm__("FUN_08058c60");
int announce_set_path(conn_t *conn, announce_t *msg, const char *path) __asm__("FUN_08058ba0");
int udp_fail(mc_config_t *config, conn_socket_t *sock, const char *text) __asm__("FUN_08058c00");
int udp_receive(mc_config_t *config, conn_socket_t *sock) __asm__("FUN_08058f40");
int udp_activate(mc_config_t *config, conn_socket_t *sock) __asm__("FUN_080594a0");
int udp_closed(mc_config_t *config, conn_socket_t *sock) __asm__("FUN_08059720");
unsigned int udp_timeout(mc_config_t *config, conn_socket_t *sock, unsigned int now) __asm__("FUN_080597e0");
conn_socket_t *udp_socket_create(int port) __asm__("FUN_08059ae0");
conn_socket_t *conn_socket_init(conn_socket_t *sock, unsigned char closing, int (*receive)(mc_config_t *, conn_socket_t *)) __asm__("FUN_08056060");

int announce_set_path(conn_t *conn, announce_t *msg, const char *path)
{
    if (msg == NULL || path == NULL || conn == NULL)
        return EINVAL;
    msg->type = 1;
    snprintf(msg->name + conn->desc->f10, sizeof(msg->name) - conn->desc->f10, "/%s", path);
    return 0;
}

int udp_fail(mc_config_t *config, conn_socket_t *sock, const char *text)
{
    mc_print(0, "udp: %s\n", text);
    if (sock->flags & 1)
        sock->flags ^= 1;
    if (sock->flags & 2)
        sock->flags ^= 2;
    sock->flags |= 0x40;
    config->overrun |= 0x40;
    return -1;
}

int udp_send(conn_socket_t *sock, struct sockaddr_in *address, const char *text, int size)
{
    addr_trace_t *t = addr_traces;
    int ret = -1;
    int sent = 0;
    struct sockaddr_in *to;

    if (sock != NULL && sock->fd >= 0) {
        if (address != NULL) {
            to = sockaddr_inet((struct sockaddr *)address);
            if (mc_verbosity > 0 && (mc_scope & 0x40000)) {
                const void *p_ = &to->sin_addr.s_addr;
                uint32_t d0, d1, d2, d3, d4, d5, d6, d7;
                __asm__ ("" : "=r" (d0), "=r" (d1), "=r" (d2), "=r" (d3), "=r" (d4), "=r" (d5), "=r" (d6), "=r" (d7) : "r" (ntohl), "r" (p_));
                __asm__ ("" : "+r" (to) : "r" (d0), "r" (d1), "r" (d2), "r" (d3), "r" (d4), "r" (d5), "r" (d6));
                uint32_t _a1 = U_VOL(p_);
                __asm__ ("" : "+r" (to) : "r" (d7));
                mc_print(0x40000, "udp: sending to %d.%d.%d.%d, port %d, fd %d\n", ntohl(_a1) >> 24,
                         (ntohl(U_VOL(p_)) & 0xff0000) >> 16, (ntohl(U_VOL(p_)) & 0xff00) >> 8,
                         ntohl(U_VOL(p_)) & 0xff, ntohs(to->sin_port), sock->fd);
            }
            ret = sendto(sock->fd, text, size, 0, (struct sockaddr *)to, sizeof(*to));
            if (ret < 0)
                mc_print(0, "udp: %s\n", strerror(errno));
        } else if (sock->priv != NULL) {
            to = sockaddr_inet(sock->priv);
            for (; t != NULL; t = t->next) {
                MC_DEBUG(1, 0x40000, "udp: checking %s, flags %08x, nmask %08x\n", t->name, t->flags, t->dest);
                if ((t->flags & 7) == 3) {
                    to->sin_addr.s_addr = ~t->dest | t->addr;
                    MC_DEBUG(0, 0x40000, "udp: sending to %d.%d.%d.%d, port %d\n", ntohl(U_VOL(&to->sin_addr.s_addr)) >> 24,
                             (ntohl(U_VOL(&to->sin_addr.s_addr)) & 0xff0000) >> 16,
                             (ntohl(U_VOL(&to->sin_addr.s_addr)) & 0xff00) >> 8, ntohl(U_VOL(&to->sin_addr.s_addr)) & 0xff,
                             ntohs(to->sin_port));
                    ret = sendto(sock->fd, text, size, 0, (struct sockaddr *)to, sizeof(*to));
                    if (ret < 0)
                        mc_print(0, "udp: %s\n", strerror(errno));
                    else
                        sent++;
                }
            }
            if (sent > 0)
                ret = sent;
        } else {
            mc_print(0, "udp: socket was not properly initialised\n");
            return -1;
        }
    }
    return ret;
}

int udp_receive(mc_config_t *config, conn_socket_t *sock)
{
    char text[0x200];
    char *name;
    int match = 0;
    addr_trace_t *t = addr_traces;
    unsigned int now = mc_time_ms();
    int n;
    int len;
    int i;
    int j;
    struct sockaddr_in *from;

    n = recvfrom(sock->fd, text, sizeof(text) - 4, 0, sock->priv, &((udp_priv_t *)sock->priv)->address_len);
    if (n > 0) {
        from = sockaddr_inet(sock->priv);
        MC_DEBUG(1, 0x40000, "udp: received %d from %d.%d.%d.%d, port %d, fd %d\n", n,
                 ntohl(U_VOL(&from->sin_addr.s_addr)) >> 24, (ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff0000) >> 16,
                 (ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff00) >> 8, ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff,
                 ntohs(from->sin_port), sock->fd);
        text[n] = '\0';
        if (n > 3)
            j = 4;
        else
            j = n;
        if (strncmp(text, "moin", j) == 0) {
            len = snprintf(text, 32, "Will i dream?\n[%d]\n", now);
            if (udp_send(sock, sock->priv, text, len) < 0)
                return udp_fail(config, sock, "FAILED sending reply");
            return 0;
        }
        for (; t != NULL; t = t->next) {
            if (U_VOL(&from->sin_addr.s_addr) == t->addr) {
                MC_DEBUG(1, 0x40000, "udp: broadcast from %s (ourself)...\n", t->name);
                return 0;
            }
        }
        if (n > 13)
            j = 14;
        else
            j = n;
        if (strncmp(text, "Will i dream?\n", j) == 0) {
            i = 14;
            if (i < n && text[i] == '[') {
                do {
                    i++;
                    if (text[i] == ']') {
                        i++;
                        match = 1;
                        break;
                    }
                } while (i < n);
            }
            if (net_nmasks == 0) {
                MC_DEBUG(2, 0x40000, "g_addrlist_ents = %d\n", net_nmasks);
                return 0;
            }
            j = 0;
            do {
                if (ntohl(U_VOL(&from->sin_addr.s_addr)) == net_masks[j]) {
                    match++;
                    break;
                }
                j++;
            } while (j < net_nmasks);
            if (match > 1 && now - net_sent[j] >= 250) {
                len = snprintf(text + i, 64, "[%d]\n", now);
                t = addr_traces;
                n = i + len;
                for (; t != NULL; t = t->next) {
                    if (t->flags >> 24 & 1) {
                        MC_DEBUG(0, 0x40000, "udp: sending to HU at %s %d.%d.%d.%d, port %d\n", t->name,
                                 ntohl(U_VOL(&from->sin_addr.s_addr)) >> 24, (ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff0000) >> 16,
                                 (ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff00) >> 8, ntohl(i = U_VOL(&from->sin_addr.s_addr)) & 0xff,
                                 ntohs(from->sin_port));
                        break;
                    }
                }
                if (t != NULL) {
                    if (udp_send(sock, from, text, n) < 0)
                        return udp_fail(config, sock, "FAILED sending broadcast");
                    name = text + 10;
                    memcpy(name, t->name, 3);
                    text[13] = ':';
                    len = strlen(name);
                    i = 0;
                    text[len + 10] = i;
                    for (; i < mc_config.nconns; i++)
                        mc_print(0, "%s\n", name);
                    net_sent[j] = now;
                } else {
                    MC_DEBUG(0, 0x40000, "udp: no nif entry\n");
                }
            }
        } else {
            MC_DEBUG(0, 0x40000, "udp: some other error\n");
        }
    } else if (n < 0 && errno != EAGAIN && errno != EINTR) {
        return udp_fail(config, sock, strerror(errno));
    }
    return 0;
}

int udp_activate(mc_config_t *config, conn_socket_t *sock)
{
    char text[0x80];
    int value;
    int on = 1;
    int *opt = &value;
    int state = 0;
    int ret = -1;
    int fd;
    int len;
    udp_priv_t *priv;
    struct sockaddr_in *address;

    *opt = on;
    if (sock != NULL && (mc_signals & 8)) {
        priv = sock->priv;
        if (priv != NULL) {
            mc_print(0, "udp: broadcaster_activate(), g_proc_chg_flags 0x%08x\n", mc_signals);
            if (sock->fd < 0 && (sock->fd = socket(AF_INET, SOCK_DGRAM, priv->protocol)) < 0) {
                fd = sock->fd;
            } else {
                sock->flags |= 1;
                address = sockaddr_inet((struct sockaddr *)&priv->address);
                priv->address_len = sizeof(*address);
                address->sin_family = AF_INET;
                address->sin_port = htons((unsigned short)sock->conn->port);
                address->sin_addr.s_addr = htonl(INADDR_ANY);
                *opt = on;
                if (setsockopt(sock->fd, SOL_SOCKET, SO_REUSEADDR, opt, sizeof(value)) == 0) {
                    state = 1;
                    if (bind(sock->fd, (struct sockaddr *)&priv->address, priv->address_len) == 0) {
                        state = 2;
                        if (setsockopt(sock->fd, SOL_SOCKET, SO_BROADCAST, opt, sizeof(value)) == 0) {
                            state = 3;
                            len = snprintf(text, 32, "Will i dream?\n[%d]\n", mc_time_ms());
                            if (udp_send(sock, NULL, text, len) >= 0) {
                                sock->flags |= 2;
                                mc_print(0, "udp: broadcaster on port %d activated, fd=%d\n",
                                         ntohs(address->sin_port), sock->fd);
                                fd = sock->fd;
                                goto opened;
                            }
                        }
                    }
                }
                snprintf(text, sizeof(text), "broadcaster_activate(state %d, fd %d, port %d): %s\n", state,
                         sock->fd, sock->conn->port, strerror(errno));
                return udp_fail(config, sock, text);
            }
opened:
            ret = fd;
        }
    } else {
        MC_DEBUG(0, 0x40000, "udp: broadcaster not activated\n");
    }
    return ret;
}

int udp_closed(mc_config_t *config, conn_socket_t *sock)
{
    if (sock != NULL) {
        shutdown(sock->fd, 2);
        close(sock->fd);
        MC_DEBUG(1, 0x40000, "udp: broadcaster closed, fd %d\n", sock->fd);
    }
    if (sock->conn != NULL)
        sock->conn->udp = NULL;
    MC_DEBUG(1, 0x40000, "udp: broadcaster clean_up\n");
    mc_signals |= 0x10;
    return 0;
}

unsigned int udp_timeout(mc_config_t *config, conn_socket_t *sock, unsigned int now)
{
    struct sockaddr_in address;
    char text[0x40];
    unsigned int remain = 0;
    unsigned int i = 0;
    int len;
    addr_trace_t *t = NULL;

    address.sin_len = sizeof(address);
    address.sin_family = AF_INET;
    if (config == NULL || sock == NULL)
        return -1;
    for (; i < net_nmasks; i++) {
        for (t = addr_traces; t != NULL; t = t->next) {
            if ((t->flags >> 25 & 1) && ntohl(t->addr & t->dest) == (net_masks[i] & ntohl(t->dest))) {
                remain = now - net_sent[i];
                MC_DEBUG(1, 0x40000, "udp: cb_timeout ms %09d, remain %09d\n", now, remain);
                if (remain >= 59940) {
                    address.sin_addr.s_addr = htonl(net_masks[i]);
                    address.sin_port = htons(851);
                    MC_DEBUG(0, 0x40000, "udp: sending to HU at %s %d.%d.%d.%d, port %d\n", t->name,
                             ntohl(address.sin_addr.s_addr) >> 24, (ntohl(address.sin_addr.s_addr) & 0xff0000) >> 16,
                             (ntohl(address.sin_addr.s_addr) & 0xff00) >> 8, ntohl(address.sin_addr.s_addr) & 0xff,
                             ntohs(address.sin_port));
                    goto found;
                }
            }
        }
    }
found:
    if (t != NULL) {
        len = snprintf(text, 32, "Will i dream?\n[%d]\n", now);
        net_sent[i] = now;
        len = udp_send(sock, &address, text, len);
        if (len < 0) {
            udp_fail(config, sock, "FAILED sending broadcast");
        } else {
            i = 0;
            memcpy(text + 10, t->name, 3);
            text[13] = ':';
            len = strlen(text + 10);
            text[len + 10] = i;
            for (; i < mc_config.nconns; i++)
                mc_print(0, "%s\n", text + 10);
        }
    }
    return remain;
}

conn_socket_t *udp_socket_create(int port)
{
    udp_priv_t *priv;
    conn_socket_t *sock;
    struct protoent *proto;

    priv = malloc(sizeof(*priv));
    if (priv == NULL)
        return NULL;
    sock = conn_socket_init(NULL, 0x81, udp_receive);
    if (sock == NULL) {
        free(priv);
        return NULL;
    }
    sock->priv = priv;
    priv->address_len = 16;
    proto = getprotobyname("udp");
    if (proto == NULL) {
        free(priv);
        free(sock);
        return NULL;
    }
    priv->protocol = proto->p_proto;
    sock->activate = udp_activate;
    sock->closed = udp_closed;
    sock->timeout = udp_timeout;
    mc_print(0, "udp: broadcaster created\n");
    return sock;
}
