#ifndef GNCOMM_NATIVE_H
#define GNCOMM_NATIVE_H

#include "gn_abs.h"

typedef struct gncomm_connection {
    int type;
    int socket;
} gncomm_connection_t;

gn_error_t gncomm_native_initialize(void);
gn_error_t gncomm_native_shutdown(void);
gn_error_t gncomm_native_connect(gncomm_connection_t *connection, const gn_char_t *host, int port);
gn_error_t gncomm_native_disconnect(gncomm_connection_t *connection);
gn_error_t gncomm_native_send(gncomm_connection_t *connection, const void *data, gn_uint32_t size, gn_uint32_t timeout);
gn_error_t gncomm_native_receive(gncomm_connection_t *connection, void *data, gn_uint32_t *size, gn_uint32_t timeout);

#endif
