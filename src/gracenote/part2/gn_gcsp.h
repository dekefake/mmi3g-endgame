#ifndef GN_GCSP_H
#define GN_GCSP_H

#include "gn_abs.h"

#define GCSP_ERROR(code) GN_ERROR(0x18, code)
#define GCSPERR_RegistrationRequired GCSP_ERROR(0x0501)
#define GCSPERR_InvalidResponse GCSP_ERROR(0x0281)

#define GCSP_ELEMENT_ALBUM 0x04
#define GCSP_ELEMENT_ALBUM_SHORT 0x08
#define GCSP_ELEMENT_TRACK 0x10

typedef struct uxml_element uxml_element_t;

uxml_element_t *uXMLCreateElementFromStr(const gn_char_t *name, const gn_char_t *data);
void uXMLSmartDisposeElement(uxml_element_t **element);
gn_error_t uXMLParseStrToElement(const gn_char_t *text, uxml_element_t **element);
gn_char_t *uXMLRenderToStrEx(uxml_element_t *element, gn_int32_t indent, gn_int32_t newlines, gn_int32_t header);
gn_char_t *uXMLGetName(uxml_element_t *element);
gn_char_t *uXMLGetData(uxml_element_t *element);
gn_char_t *uXMLGetAttrFromStr(uxml_element_t *element, const gn_char_t *name);
gn_error_t uXMLSetAttrFromStr(uxml_element_t *element, const gn_char_t *name, const gn_char_t *value);
gn_error_t uXMLAddSubElement(uxml_element_t *element, uxml_element_t *child);
gn_error_t uXMLAddSubElementFromStrChecked(uxml_element_t *element, gn_error_t error, const gn_char_t *name,
                                           const gn_char_t *data, uxml_element_t **child);
gn_error_t uXMLRemoveSubElement(uxml_element_t *element, uxml_element_t *child, gn_int32_t dispose);
gn_error_t uXMLSetAttrFromStrChecked(uxml_element_t *element, gn_error_t error, const gn_char_t *name,
                                     const gn_char_t *value);
gn_bool_t EqualXMLElements(uxml_element_t *first, uxml_element_t *second);
gn_error_t uXMLSetDataFromStr(uxml_element_t *element, const gn_char_t *data);
void uXMLDisposeElement(uxml_element_t *element);
uxml_element_t *uXMLCloneElement(uxml_element_t *element, gn_int32_t deep);
uxml_element_t *CreateXMLTagFromStr(const gn_char_t *name, const gn_char_t *data);
gn_error_t AddXMLSubTag(uxml_element_t *element, uxml_element_t *child);
void SmartDisposeXMLTag(uxml_element_t **element);
gn_uint32_t uXMLGetSubElementCount(uxml_element_t *element);
gn_uint32_t uXMLGetNamedSubElementCount(uxml_element_t *element, const gn_char_t *name);
uxml_element_t *uXMLGetSubElement(uxml_element_t *element, gn_uint32_t index);
uxml_element_t *uXMLGetSubElementFromStr(uxml_element_t *element, const gn_char_t *name);
gn_char_t *uXMLGetSubElementName(uxml_element_t *element, gn_uint32_t index);
gn_char_t *uXMLGetSubElementData(uxml_element_t *element, const gn_char_t *name);

typedef struct {
    gn_char_t *protocol;
    gn_char_t *protocol_version;
    gn_char_t *compression;
    gn_char_t *compression_checksum_type;
    gn_char_t *compression_checksum;
    gn_char_t *encryption;
    gn_char_t *encryption_key;
    gn_char_t *encryption_checksum_type;
    gn_char_t *encryption_checksum;
    gn_char_t *accept_encryption;
    gn_char_t *accept_key;
    gn_char_t *accept_private;
    gn_char_t *extra;
    gn_char_t *http_status;
} gn_gcsp_http_headers_t;

typedef struct {
    gn_char_t *method;
    gn_char_t *data;
    gn_uint32_t data_size;
    gn_char_t *proxy_host;
    gn_int16_t proxy_port;
    gn_char_t *user_agent;
    gn_char_t *content_type;
    gn_char_t *headers;
    gn_char_t *url;
} gn_gcsp_http_t;

typedef struct {
    gn_uint32_t reserved[3];
    gn_char_t *status_line;
    gn_char_t buffer[512];
    gn_char_t *headers;
    gn_char_t *data;
    gn_uint32_t data_size;
} gn_http_response_t;

typedef struct gn_gcsp_header {
    gn_char_t *client;
    gn_char_t *client_tag;
    gn_char_t *user;
    gn_char_t *user_tag;
    gn_char_t *version;
    gn_char_t *session;
    gn_uint32_t extras;
    uxml_element_t **extra;
} gn_gcsp_header_t;

#define GCSP_IDENT_SIZE 64

typedef struct {
    gn_char_t ident[GCSP_IDENT_SIZE];
    gn_char_t *type;
    gn_char_t level[16];
    gn_char_t tag[36];
    uxml_element_t *response;
    gn_uint32_t status;
} gn_gcsp_list_t;

extern const gn_char_t gn_gcsp_header_compression[] __asm__("d_081fc330");
extern const gn_char_t gn_gcsp_header_encryption[] __asm__("d_081fc344");

gn_error_t gn_GCSP_ALBUM_LOOKUP_TUID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                     gn_gcsp_header_t *header, const gn_char_t *tui, const gn_char_t *tag,
                                     gn_uint32_t flags, uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_TUID_request(uxml_element_t **request, uxml_element_t *requests,
                                                     const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                                     const gn_char_t *output);
gn_error_t gn_GCSP_ALBUM_LOOKUP_FINGERPRINT(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                            gn_gcsp_header_t *header, const gn_char_t *data, const gn_char_t *algorithm,
                                            gn_uint32_t flags, uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_FINGERPRINT_request(uxml_element_t **request, uxml_element_t *requests,
                                                            const gn_char_t *ident, const gn_char_t *data,
                                                            const gn_char_t *algorithm, const gn_char_t *output);
gn_error_t gn_GCSP_ALBUM_LOOKUP_TOC(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                    gn_gcsp_header_t *header, const gn_char_t *toc, gn_uint32_t flags,
                                    uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_TOC_request(uxml_element_t **request, uxml_element_t *requests,
                                                    const gn_char_t *ident, const gn_char_t *toc,
                                                    const gn_char_t *output);
gn_error_t gn_GCSP_new_XML_request(uxml_element_t **request, const gn_char_t *command, const gn_char_t *type,
                                   const gn_char_t *input, const gn_char_t *output, const gn_char_t *ident);
gn_error_t gn_GCSP_new_XML_requests(uxml_element_t **requests);
gn_error_t gn_GCSP_get_XML_response(uxml_element_t *responses, uxml_element_t **response, const gn_char_t *ident,
                                    gn_uint32_t *status);
gn_error_t gn_GCSP_client_transact_XML(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                       uxml_element_t *request, uxml_element_t **response);
gn_error_t gn_GCSP_client_transact(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, const gn_char_t *data,
                                   gn_uint32_t size, gn_char_t **response, gn_uint32_t *response_size);
gn_error_t gn_GCSP_HELLO_transact(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                  uxml_element_t *requests, uxml_element_t **responses);

gn_error_t gn_GCSP_DVD_LOOKUP_TUID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                   const gn_char_t *tui, const gn_char_t *tag, uxml_element_t **response,
                                   gn_uint32_t *status);
gn_error_t gn_GCSP_DVD_LOOKUP_MEDIAID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                      gn_gcsp_header_t *header, const gn_char_t *media_id, const gn_char_t *type,
                                      const gn_char_t *scope, const gn_char_t *location, uxml_element_t **response,
                                      gn_uint32_t *status);
gn_error_t gn_GCSP_new_DVD_LOOKUP_XML_TUID_request(uxml_element_t **request, uxml_element_t *requests,
                                                   const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                                   const gn_char_t *output);
gn_error_t gn_GCSP_new_DVD_LOOKUP_XML_MEDIAID_request(uxml_element_t **request, uxml_element_t *requests,
                                                      const gn_char_t *ident, const gn_char_t *media_id,
                                                      const gn_char_t *type, const gn_char_t *scope,
                                                      const gn_char_t *location, const gn_char_t *output);
gn_error_t gn_GCSP_new_HELLO_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                         const gn_char_t *client, const gn_char_t *client_tag, const gn_char_t *user,
                                         const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version,
                                         const gn_char_t *session);
gn_error_t gn_GCSP_get_HELLO_XML_response(uxml_element_t *responses, const gn_char_t *ident, uxml_element_t **response,
                                          gn_gcsp_header_t *header);
gn_error_t gn_GCSP_MEDIA_LINK_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                     gn_gcsp_header_t *header, const gn_char_t *type, const gn_char_t *tui,
                                     const gn_char_t *tag, const gn_char_t *source, const gn_char_t *data_type,
                                     uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_DVD_LINK_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                   const gn_char_t *tui, const gn_char_t *tag, const gn_char_t *source,
                                   const gn_char_t *data_type, uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_ALBUM_LINK_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                     gn_gcsp_header_t *header, const gn_char_t *tui, const gn_char_t *tag,
                                     const gn_char_t *source, const gn_char_t *data_type, uxml_element_t **response,
                                     gn_uint32_t *status);
gn_error_t gn_GCSP_new_LINK_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                        const gn_char_t *tui, const gn_char_t *tag, const gn_char_t *type,
                                        const gn_char_t *source, const gn_char_t *data_type);
gn_error_t gn_GCSP_LIST_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                               const gn_char_t *type, const gn_char_t *level, const gn_char_t *tag,
                               uxml_element_t **response, gn_uint32_t *status);
gn_error_t gn_GCSP_LISTS_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                gn_gcsp_list_t *lists, gn_uint32_t count);
gn_error_t gn_GCSP_new_LIST_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                        const gn_char_t *type, const gn_char_t *level, const gn_char_t *tag);
gn_error_t gn_GCSP_POPULARITY(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                              const gn_char_t *tui, const gn_char_t *tag, const gn_char_t *type,
                              const gn_char_t *output, uxml_element_t **response);
gn_error_t gn_GCSP_new_POPULARITY_XML_request(uxml_element_t **request, uxml_element_t *requests,
                                              const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                              const gn_char_t *type, const gn_char_t *output);
gn_bool_t gn_GCSP_IsRegistered(gn_gcsp_header_t *header);
gn_error_t gn_GCSP_REGISTER(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, uxml_element_t **response,
                            gn_gcsp_header_t *header);
gn_error_t gn_GCSP_new_REGISTER_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                            const gn_char_t *client, const gn_char_t *client_tag, const gn_char_t *user,
                                            const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version);
gn_error_t gn_GCSP_get_REGISTER_XML_response(uxml_element_t *responses, const gn_char_t *ident,
                                             uxml_element_t **response, gn_gcsp_header_t *header);
gn_error_t gn_GCSP_add_VALIDATE_XML_request(uxml_element_t *request, const gn_char_t *client,
                                            const gn_char_t *client_tag, const gn_char_t *user,
                                            const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version,
                                            const gn_char_t *session);
gn_error_t gn_GCSP_copy_GCSP_header(gn_gcsp_http_headers_t **out, const gn_gcsp_http_headers_t *headers);
gn_error_t gn_GCSP_compare_fields(const gn_char_t *first, const gn_char_t *second, gn_bool_t *equal);
gn_error_t gn_GCSP_compare_GCSP_headers(const gn_gcsp_http_headers_t *first, const gn_gcsp_http_headers_t *second,
                                        gn_bool_t *equal);
void gn_GCSP_destroy_headers(gn_gcsp_http_headers_t *headers);
void gn_GCSP_destroy_HTTP_req(gn_gcsp_http_t *http);
gn_error_t gn_GCSP_render_headers(const gn_gcsp_http_headers_t *headers, gn_char_t **out);
gn_error_t gn_GCSP_parse_headers(gn_char_t *text, gn_gcsp_http_headers_t *headers);
gn_error_t gn_checksum(const gn_char_t *type, const void *data, gn_uint32_t size, gn_char_t **checksum);
void gn_HTTP_destroy_response(gn_http_response_t *response);
gn_error_t gn_GCSP_copy_validation(gn_gcsp_header_t **out, const gn_gcsp_header_t *header);
void gn_GCSP_destroy_validation(gn_gcsp_header_t *header);
gn_error_t gn_GCSP_validate_validation(const gn_gcsp_header_t *header);
gn_error_t gn_GCSP_compare_validations(const gn_gcsp_header_t *first, const gn_gcsp_header_t *second, gn_bool_t *equal);
gn_error_t gn_GCSP_store_validation(const gn_gcsp_header_t *header, const gn_char_t *path);
gn_error_t gn_GCSP_store_keys(gn_gcsp_http_headers_t *stored, const gn_gcsp_http_headers_t *headers);
void gn_GCSP_breakdown_after_call(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *headers, gn_gcsp_header_t *header,
                                  gn_bool_t store, gn_gcsp_http_headers_t *stored);
gn_error_t gn_GCSP_generate_client_keys(gn_gcsp_http_headers_t *headers);

typedef struct {
    gn_uint32_t reserved[4];
    gn_error_t error;
} gn_gcsp_failure_t;

gn_error_t gn_gcsp_encode_request(const gn_gcsp_http_headers_t *headers, gn_char_t **rendered, const void *data,
                                  gn_uint32_t size, gn_char_t **out, gn_uint32_t *out_size) __asm__("FUN_0814db00");
gn_error_t gn_gcsp_check_response(const gn_gcsp_http_headers_t *headers, const gn_char_t *data)
    __asm__("FUN_0814dd40");
gn_error_t gn_gcsp_decode_response(gn_http_response_t *response, gn_gcsp_http_t *http,
                                   gn_gcsp_http_headers_t *headers) __asm__("FUN_0814de60");
gn_error_t gn_gcsp_parse_failure(const gn_char_t *data, gn_gcsp_failure_t *failure) __asm__("FUN_0814e220");
gn_error_t gn_gcsp_negotiate(gn_gcsp_http_headers_t *headers, gn_gcsp_http_t *http, gn_char_t **response,
                             gn_uint32_t *response_size) __asm__("FUN_0814e320");

#endif
