/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"
#include "gncomm_http.h"

gn_error_t gn_GCSP_client_transact(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, const gn_char_t *data,
                                   gn_uint32_t size, gn_char_t **response, gn_uint32_t *response_size)
{
    gn_error_t error;
    gn_http_response_t received = {{0}};
    gncomm_http_request_t request = {0};

    if (http == NULL || http_headers == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (http_headers->encryption != NULL && http_headers->encryption_key == NULL) {
        error = gn_gcsp_negotiate(http_headers, http, response, response_size);
        if (error != GN_SUCCESS)
            return error;
    }
    if (http_headers->accept_private == NULL) {
        error = gn_GCSP_generate_client_keys(http_headers);
        if (error != GN_SUCCESS)
            return error;
    }
    error = gn_gcsp_encode_request(http_headers, &http->headers, data, size, &http->data, &http->data_size);
    if (error != GN_SUCCESS)
        return error;
    request.data = http->data;
    request.data_size = http->data_size;
    request.headers = http->headers;
    if (gn_strcmp(http->method, "GET") == 0)
        request.method = HTTP_GET;
    else if (gn_strcmp(http->method, "POST") == 0)
        request.method = HTTP_POST;
    request.proxy_port = http->proxy_port;
    request.proxy_host = http->proxy_host;
    request.user_agent = http->user_agent;
    request.content_type = http->content_type;
    error = gncomm_HTTPForGCSP(&request, http->url, &received.data, (gn_int32_t *)&received.data_size, NULL, NULL,
                               &received.headers);
    if (http->data != NULL) {
        _gnmem_free(http->data);
        http->data = NULL;
        http->data_size = 0;
    }
    if (http->headers != NULL) {
        _gnmem_free(http->headers);
        http->headers = NULL;
    }
    if (error == GN_SUCCESS) {
        error = gn_gcsp_decode_response(&received, NULL, http_headers);
        if (received.data != NULL) {
            *response = received.data;
            received.data = NULL;
            *response_size = received.data_size;
        }
    }
    gn_HTTP_destroy_response(&received);
    return error;
}
