/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <errno.h>
#include <string.h>
#include <unistd.h>
#include <sys/select.h>
#include <netinet/in.h>
#include "gncomm_native.h"

#define COMM_ERROR(code) GN_ERROR(GNPKG_Comm, code)
#define SELECT_STEP_MS 250

static gn_error_t wait_for_socket(gn_uint32_t socket, gn_uint32_t timeout, gn_int32_t reading) __asm__("FUN_0816b1e0");
static gn_error_t map_errno(int error) __asm__("FUN_0816b3a0");
static gn_error_t resolve_host(const gn_char_t *name, void *address) __asm__("FUN_0816b1a0");

gn_error_t gncomm_native_initialize(void)
{
    gn_error_t error = GN_SUCCESS;

    return error;
}

gn_error_t gncomm_native_shutdown(void)
{
    gn_error_t error = GN_SUCCESS;

    return error;
}

gn_error_t gncomm_native_connect(gncomm_connection_t *connection, const gn_char_t *host, int port)
{
    gn_error_t error = GN_SUCCESS;
    struct sockaddr_in address;
    int result;

    return error;
}

gn_error_t gncomm_native_disconnect(gncomm_connection_t *connection)
{
    gn_error_t error = GN_SUCCESS;
    int result;

    if (connection->socket != -1) {
        result = close(connection->socket);
        if (result == -1)
            error = map_errno(errno);
        connection->socket = -1;
    } else
        error = COMM_ERROR(0x125);
    return error;
}

gn_error_t gncomm_native_send(gncomm_connection_t *connection, const void *data, gn_uint32_t size, gn_uint32_t timeout)
{
    gn_error_t error = GN_SUCCESS;
    gn_int32_t count;

    return error;
}

gn_error_t gncomm_native_receive(gncomm_connection_t *connection, void *data, gn_uint32_t *size, gn_uint32_t timeout)
{
    gn_error_t error = GN_SUCCESS;
    gn_int32_t count;

    return error;
}

static gn_error_t resolve_host(const gn_char_t *name, void *address)
{
    gn_error_t error = GN_SUCCESS;
    void *entry;

    return error;
}

static gn_error_t wait_for_socket(gn_uint32_t socket, gn_uint32_t timeout, gn_int32_t reading)
{
    gn_uint32_t waited = 0;
    fd_set sockets;
    struct timeval interval;
    int ready;

    timeout *= 1000;
    while (1) {
        FD_ZERO(&sockets);
        FD_SET(socket, &sockets);
        interval.tv_sec = 0;
        interval.tv_usec = SELECT_STEP_MS * 1000;
        ready = reading ? select(socket + 1, &sockets, NULL, NULL, &interval)
                        : select(socket + 1, NULL, &sockets, NULL, &interval);
        if (ready == 0) {
            waited += SELECT_STEP_MS;
            if (waited > timeout)
                return COMM_ERROR(0x127);
            continue;
        }
        break;
    }
    return GN_SUCCESS;
}

static gn_error_t map_errno(int error)
{
    switch (error) {
    case EBADF:
    case EADDRINUSE:
        return COMM_ERROR(0x125);
    case EFAULT:
    case EINVAL:
    case ENOTSOCK:
        return COMM_ERROR(GNERR_InvalidArg);
    case ENOMEM:
    case ENFILE:
    case ENOBUFS:
        return COMM_ERROR(GNERR_NoMemory);
    case EINTR:
    case EIO:
    case EPIPE:
    case EMSGSIZE:
    case ENETUNREACH:
    case ENOTCONN:
    case ECONNREFUSED:
        return COMM_ERROR(GNERR_IOError);
    case EBUSY:
    case EINPROGRESS:
        return COMM_ERROR(GNERR_Busy);
    case EPERM:
    case EACCES:
    case EOPNOTSUPP:
    case EPROTOTYPE:
    case ENOPROTOOPT:
    case EPROTONOSUPPORT:
    case ESOCKTNOSUPPORT:
    case EPFNOSUPPORT:
    case EAFNOSUPPORT:
        return COMM_ERROR(0x126);
    case EAGAIN:
    case EMFILE:
        return COMM_ERROR(0x123);
    case ENOENT:
    case ETIMEDOUT:
        return COMM_ERROR(0x127);
    case EHOSTUNREACH:
    default:
        return COMM_ERROR(9);
    }
}
