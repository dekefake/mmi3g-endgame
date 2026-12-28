#include "gracenote.h"

void comm_reset(gncomm_socket *sock)
{
    sock->fd = -1;
    sock->used = 0;
    sock->callback = NULL;
    sock->callback_data = NULL;
}

void comm_release(gncomm_socket *sock)
{
    comm_reset(sock);
    sock->used = 0;
}

gncomm_socket *comm_find(int id)
{
    gncomm_socket *sock;

    if (id <= 0 || id > comm.count)
        return NULL;
    sock = &comm.sockets[id - 1];
    return sock->used ? sock : NULL;
}

gncomm_socket *comm_alloc(void)
{
    gn_int16 i;
    gncomm_socket *sock;

    for (i = 0; i < comm.count; i++) {
        sock = &comm.sockets[i];
        if (!sock->used) {
            comm_reset(sock);
            sock->used = 1;
            return sock;
        }
    }
    return NULL;
}

int comm_notify(gncomm_socket *sock, int event, int value, int total)
{
    if (sock->callback == NULL)
        return 0;
    return sock->callback(sock->id, event, value, total, sock->callback_data);
}

int gncomm_get_connect_timeout(void)
{
    return comm.connect_timeout;
}

int gncomm_get_transfer_timeout(void)
{
    return comm.transfer_timeout;
}

void gncomm_set_connect_timeout(int timeout)
{
    comm.connect_timeout = timeout;
}

void gncomm_set_transfer_timeout(int timeout)
{
    comm.transfer_timeout = timeout;
}

gn_error gncomm_query_availability(int unused)
{
    if (!comm_initialized)
        return COMMERR(GNERR_NOTREADY);
    return COMMERR(GNERR_BUSY);
}

gn_error gncomm_initialize(int count)
{
    gn_error error;
    int i;

    if (comm_initialized == 1)
        return COMMERR(GNERR_BUSY);
    if (count <= 0 || count > COMM_MAX_SOCKETS)
        return COMMERR(GNERR_BADARG);
    comm.sockets = _gnmem_malloc(count * sizeof(gncomm_socket));
    if (comm.sockets == NULL)
        return COMMERR(GNERR_NOMEM);
    comm.count = count;
    comm.spare = 0;
    for (i = 0; i < count; i++) {
        comm.sockets[i].id = i + 1;
        comm_reset(&comm.sockets[i]);
    }
    error = gncomm_native_initialize();
    if (error) {
        _gnmem_free(comm.sockets);
        comm.sockets = NULL;
        return error;
    }
    comm_initialized = 1;
    return 0;
}

gn_error gncomm_shutdown(void)
{
    gn_error error;

    if (comm_initialized != 1)
        return COMMERR(GNERR_NOTREADY);
    error = gncomm_native_shutdown();
    if (error)
        return error;
    _gnmem_free(comm.sockets);
    comm.sockets = NULL;
    comm_initialized = 0;
    return 0;
}

gn_error gncomm_connect(const gn_char *host, int port, int *id)
{
    gn_error error;
    gncomm_socket *sock;

    if (comm_initialized != 1)
        return COMMERR(GNERR_NOTREADY);
    if (host == NULL || *host == '\0')
        return COMMERR(COMMERR_BADHOST);
    sock = comm_alloc();
    if (sock == NULL)
        return COMMERR(COMMERR_NOSOCKET);
    error = gncomm_native_connect(host, port, sock);
    if (error) {
        comm_release(sock);
        return error;
    }
    *id = sock->id;
    return 0;
}

gn_error gncomm_disconnect(int id)
{
    gn_error error;
    gncomm_socket *sock;

    sock = comm_find(id);
    if (sock == NULL)
        return COMMERR(COMMERR_BADSOCKET);
    error = gncomm_native_disconnect(sock);
    comm_release(sock);
    return error;
}

gn_error gncomm_set_callback(int id, gncomm_callback callback, void *data, gncomm_callback *previous)
{
    gncomm_socket *sock;

    sock = comm_find(id);
    if (sock == NULL)
        return COMMERR(COMMERR_BADSOCKET);
    *previous = sock->callback;
    sock->callback = callback;
    sock->callback_data = data;
    return 0;
}

gn_error gncomm_send(int id, const gn_char *buffer, int size, int *sent)
{
    gn_error error = 0;
    gncomm_socket *sock;
    int cancelled;
    int remaining;
    const gn_char *data = buffer;
    int count;

    sock = comm_find(id);
    if (sock == NULL)
        return COMMERR(COMMERR_BADSOCKET);
    cancelled = 0;
    if (sock->callback == NULL) {
        error = gncomm_native_send(buffer, size, sent, sock);
    } else {
        remaining = size;
        data = buffer;
        while (remaining > 0) {
            int block = remaining;

            if (block > COMM_BLOCK_SIZE)
                block = COMM_BLOCK_SIZE;
            error = gncomm_native_send(data, block, &count, sock);
            if (error) {
                comm_notify(sock, 2, error, 0);
                break;
            }
            data += count;
            remaining -= count;
            if (comm_notify(sock, 1, size - remaining, size) == 1) {
                cancelled = 1;
                break;
            }
        }
        if (sent != NULL)
            *sent = size - remaining;
    }
    comm_notify(sock, 0, error, cancelled);
    return error;
}

gn_error gncomm_receive(int id, gn_char *buffer, int size, int *received)
{
    gn_error error = 0;
    gncomm_socket *sock;
    int cancelled;
    int remaining;
    gn_char *data;
    int count;

    sock = comm_find(id);
    if (sock == NULL)
        return COMMERR(COMMERR_BADSOCKET);
    cancelled = 0;
    if (sock->callback == NULL) {
        error = gncomm_native_receive(buffer, size, received, sock);
    } else {
        remaining = size;
        data = buffer;
        while (remaining > 0) {
            int block = remaining;

            if (block > COMM_BLOCK_SIZE)
                block = COMM_BLOCK_SIZE;
            error = gncomm_native_receive(data, block, &count, sock);
            if (error) {
                comm_notify(sock, 2, error, 0);
                break;
            }
            data += count;
            remaining -= count;
            if (comm_notify(sock, 1, size - remaining, size) == 1) {
                cancelled = 1;
                break;
            }
            if (count < block)
                break;
        }
        if (received != NULL)
            *received = size - remaining;
    }
    comm_notify(sock, 0, error, cancelled);
    return error;
}
