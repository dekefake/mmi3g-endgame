#ifndef GNCOMM_HTTP_H
#define GNCOMM_HTTP_H

#include "gn_abs.h"

#define COMM_ERROR(code) GN_ERROR(GNPKG_Comm, code)
#define COMMERR_HTTPClientError COMM_ERROR(0x0128)
#define COMMERR_HTTPServerError COMM_ERROR(0x0129)
#define COMMERR_Cancelled COMM_ERROR(0x012a)

#define HTTP_GET 0
#define HTTP_POST 1

#define HTTP_EVENT_PROGRESS 1
#define HTTP_EVENT_HEADER 4
#define HTTP_EVENT_DATA 5
#define HTTP_EVENT_LENGTH 6
#define HTTP_EVENT_STATUS 7
#define HTTP_EVENT_SEND_HEADER 8
#define HTTP_EVENT_SEND_DATA 9

typedef struct gncomm_http_request {
    gn_uint32_t method;
    const void *data;
    gn_int32_t data_size;
    const gn_char_t *proxy_host;
    gn_int16_t proxy_port;
    const gn_char_t *user_agent;
    const gn_char_t *content_type;
    const gn_char_t *headers;
} gncomm_http_request_t;

typedef gn_int32_t (*gncomm_http_callback_t)(void *handle, gn_int32_t event, void *data, gn_int32_t size, void *arg);

gn_error_t gncomm_connect(const gn_char_t *host, gn_int32_t port, gn_handle_t *connection, gn_uint32_t timeout);
gn_error_t gncomm_disconnect(gn_handle_t connection);
gn_error_t gncomm_send(gn_handle_t connection, const void *data, gn_uint32_t size, gn_uint32_t timeout);
gn_error_t gncomm_receive(gn_handle_t connection, void *data, gn_uint32_t size, gn_int32_t *received);

gn_error_t gncomm_HTTP_cancel(void);
gn_bool_t gncomm_HTTP_is_cancelled(void);
gn_int32_t gncomm_HTTP_get_status(void);
gn_error_t gncomm_HTTP(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *buffer,
                       gn_int32_t buffer_size, gn_int32_t *total, gncomm_http_callback_t callback, void *arg);
gn_error_t gncomm_HTTP_ex(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *buffer,
                          gn_int32_t buffer_size, gn_int32_t *total, gncomm_http_callback_t callback, void *arg,
                          gn_char_t **status_line);
gn_error_t gncomm_HTTPToFile(const gncomm_http_request_t *request, const gn_char_t *url, gn_handle_t file,
                             gncomm_http_callback_t callback, void *arg);
gn_error_t gncomm_HTTPToFile_ex(const gncomm_http_request_t *request, const gn_char_t *url, gn_handle_t file,
                                gncomm_http_callback_t callback, void *arg, gn_char_t **status_line);
gn_error_t gncomm_HTTPToBuffer(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t **out,
                               gn_int32_t *total, gncomm_http_callback_t callback, void *arg,
                               gn_char_t **status_line);
gn_error_t gncomm_HTTPForGCSP(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t **out,
                              gn_int32_t *total, gncomm_http_callback_t callback, void *arg, gn_char_t **headers);

#endif
