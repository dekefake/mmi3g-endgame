#include <stdlib.h>
#include <string.h>
#include "conn.h"

int conn_socket_closed(mc_config_t *config, conn_socket_t *sock);
int conn_socket_timeout(void);
conn_socket_t *conn_socket_init(conn_socket_t *sock, unsigned char closing, int (*receive)(mc_config_t *, conn_socket_t *));

int conn_socket_closed(mc_config_t *config, conn_socket_t *sock)
{
    if (config == NULL || sock == NULL)
        return -1;
    if (sock->priv != NULL)
        sock->priv = NULL;
    return 0;
}

int conn_socket_timeout(void)
{
    return 1000;
}

conn_socket_t *conn_socket_init(conn_socket_t *sock, unsigned char closing, int (*receive)(mc_config_t *, conn_socket_t *))
{
    conn_socket_t *p;

    p = sock;
    if (sock == NULL) {
        p = malloc(sizeof(*p));
        if (p == NULL)
            return NULL;
    }
    memset(p, 0, sizeof(*p));
    p->fd = -1;
    p->closing = closing;
    p->receive = receive;
    p->closed = conn_socket_closed;
    return p;
}
