/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

void gn_GCSP_breakdown_after_call(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *headers, gn_gcsp_header_t *header,
                                  gn_bool_t store, gn_gcsp_http_headers_t *stored)
{
    if (store == 1) {
        gn_GCSP_store_validation(header, "reg.xml");
        gn_GCSP_store_keys(stored, headers);
    }
    if (http->url != NULL) {
        _gnmem_free(http->url);
        http->url = NULL;
    }
    if (http->proxy_host != NULL) {
        _gnmem_free(http->proxy_host);
        http->proxy_host = NULL;
    }
    gn_GCSP_destroy_validation(header);
    gn_GCSP_destroy_headers(headers);
}
