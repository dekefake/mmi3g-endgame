/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gncomm_http.h"

#define HTTP_CHUNK_SIZE 4096
#define HTTP_HEADER_SIZE 1024
#define HTTP_HOST_SIZE 256

typedef struct http_buffer {
    gn_uchar_t *data;
    gn_uint32_t size;
    gn_uint32_t length;
} http_buffer_t;

typedef struct http_output {
    gncomm_http_callback_t callback;
    void *arg;
    union {
        gn_handle_t file;
        http_buffer_t *buffer;
    } to;
    gn_error_t error;
} http_output_t;

static const gn_char_t *http_methods[] = {"GET", "POST"};
static const gn_char_t CRLF[] = "\r\n";
static const gn_char_t USER_AGENT[] = "User-Agent";
static const gn_char_t CONTENT_LENGTH[] = "Content-Length";
static const gn_char_t LOCATION[] = "Location";
static const gn_char_t HOST[] = "Host";
static const gn_char_t CONTENT_TYPE[] = "Content-Type";
static const gn_int32_t HTTP_MAJOR = 1;
static const gn_int32_t HTTP_MINOR = 0;
static gn_bool_t http_cancelled = GN_FALSE;
static gn_int32_t http_status = 0;
static gncomm_http_request_t http_default_request = {HTTP_GET};

static const gn_char_t *parse_url(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *host,
                                  gn_int32_t host_size, gn_int32_t *port, gn_char_t *name, gn_int32_t name_size)
    __asm__("FUN_0815dc20");
static gn_char_t *build_header(const gncomm_http_request_t *request, const gn_char_t *path, const gn_char_t *host)
    __asm__("FUN_0815ddc0");
static gn_char_t *append_text(gn_char_t **buffer, gn_int32_t *size, const gn_char_t *text, gn_int32_t length)
    __asm__("FUN_0815dfa0");
static gn_int32_t collect_header(gn_char_t **buffer, gn_int32_t *size, gn_char_t *data, gn_int32_t *length)
    __asm__("FUN_0815e040");
static gn_error_t parse_header(gn_char_t *header, gn_int32_t *status, gn_char_t **location, gn_int32_t *length,
                               gncomm_http_callback_t callback, void *arg, gn_char_t **status_line)
    __asm__("FUN_0815e140");
static gn_int32_t write_to_file(void *handle, gn_int32_t event, void *data, gn_int32_t size, void *arg)
    __asm__("FUN_0815e320");
static gn_int32_t write_to_buffer(void *handle, gn_int32_t event, void *data, gn_int32_t size, void *arg)
    __asm__("FUN_0815e3a0");

static const gn_char_t *parse_url(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *host,
                                  gn_int32_t host_size, gn_int32_t *port, gn_char_t *name, gn_int32_t name_size)
{
    const gn_char_t *path;
    const gn_char_t *next;
    const gn_char_t *end = url;
    gn_int32_t length;

    next = gn_strstr(url, "://");
    if (next != NULL)
        url = next + 3;
    gnmem_memset(host, 0, host_size);
    gnmem_memset(name, 0, name_size);
    if (request->proxy_host != NULL && *request->proxy_host != 0) {
        gn_strncpy(host, request->proxy_host, host_size - 1);
        *port = request->proxy_port;
        path = end;
        next = gn_strchr(url, '/');
        if (next == NULL)
            next = gn_strchr(url, 0);
        length = next - url;
        if (length >= name_size)
            length = name_size - 1;
        gn_strncpy(name, url, length);
        return path;
    } else {
        next = gn_strchr(url, ':');
        if (next != NULL) {
            end = next;
            next++;
            *port = gn_atoi32(next);
            while (gn_isdigit(*next))
                next++;
            path = next;
        } else {
            next = gn_strchr(url, '/');
            if (next == NULL)
                next = gn_strchr(url, 0);
            path = next;
            end = path;
            *port = 80;
        }
        length = end - url;
        if (length >= host_size)
            length = host_size - 1;
        gn_strncpy(host, url, length);
        length = next - url;
        if (length >= name_size)
            length = name_size - 1;
        gn_strncpy(name, url, length);
        if (*path == 0)
            path = "/";
    }
    return path;
}

static gn_char_t *build_header(const gncomm_http_request_t *request, const gn_char_t *path, const gn_char_t *host)
{
    gn_int32_t size;
    gn_char_t *header;
    gn_char_t *next;

    size = gn_strlen(http_methods[request->method]) + gn_strlen(path);
    if (request->user_agent != NULL)
        size += gn_strlen(request->user_agent) + gn_strlen(USER_AGENT);
    if (host != NULL && *host != 0)
        size += gn_strlen(HOST) + gn_strlen(host) + 5;
    if (request->headers != NULL)
        size += gn_strlen(request->headers);
    size += 256;
    size += gn_strlen(CONTENT_LENGTH);
    header = _gnmem_malloc(size);
    if (header == NULL)
        return NULL;
    next = header;
    next += gn_sprintf(next, "%s %s HTTP/%d.%d%s", http_methods[request->method], path, HTTP_MAJOR, HTTP_MINOR, CRLF);
    if (host != NULL && *host != 0)
        next += gn_sprintf(next, "%s: %s%s", HOST, host, CRLF);
    if (request->user_agent != NULL)
        next += gn_sprintf(next, "%s: %s%s", USER_AGENT, request->user_agent, CRLF);
    if (request->data_size != 0)
        next += gn_sprintf(next, "%s: %ld%s", CONTENT_LENGTH, request->data_size, CRLF);
    else
        next += gn_sprintf(next, "%s: 0%s", CONTENT_LENGTH, CRLF);
    if (request->content_type != NULL)
        next += gn_sprintf(next, "%s: %s%s", CONTENT_TYPE, request->content_type, CRLF);
    if (request->headers != NULL)
        gn_strcat(next, request->headers);
    gn_strcat(next, CRLF);
    return header;
}

static gn_char_t *append_text(gn_char_t **buffer, gn_int32_t *size, const gn_char_t *text, gn_int32_t length)
{
    gn_char_t *end;

    if (length == 0)
        return *buffer;
    if ((gn_int32_t)(gn_strlen(*buffer) + length + 1) > *size) {
        *size += HTTP_HEADER_SIZE + length;
        end = _gnmem_realloc(*buffer, *size);
        if (end == NULL)
            return NULL;
        *buffer = end;
    }
    end = gn_strchr(*buffer, 0);
    gn_strncpy(end, text, length);
    end[length] = 0;
    return *buffer;
}

static gn_int32_t collect_header(gn_char_t **buffer, gn_int32_t *size, gn_char_t *data, gn_int32_t *length)
{
    gn_int32_t done = 0;
    gn_char_t *line = data;
    gn_int32_t i = 0;
    gn_char_t *next = data;
    gn_char_t *end;

    while (!done && i < *length) {
        if (*next == '\n') {
            if (append_text(buffer, size, line, next - line + 1) == NULL)
                return -1;
            end = gn_strchr(*buffer, 0);
            if (end - *buffer > 3 && end[-4] == '\r' && end[-3] == '\n' && end[-2] == '\r' && end[-1] == '\n')
                done = 1;
            line = next + 1;
        }
        next++;
        i++;
    }
    if (!done && append_text(buffer, size, line, next - line) == NULL)
        return -1;
    gnmem_memmove(data, next, *length - i);
    *length -= i;
    return done;
}

static gn_error_t parse_header(gn_char_t *header, gn_int32_t *status, gn_char_t **location, gn_int32_t *length,
                               gncomm_http_callback_t callback, void *arg, gn_char_t **status_line)
{
    gn_char_t *start = NULL;
    gn_char_t *next = header;
    gn_char_t *value;
    gn_int32_t size;

    while (!gn_isspace(*next))
        next++;
    if (status_line != NULL)
        start = next;
    *status = gn_atoi32(next + 1);
    header = gn_strchr(next + 1, ' ');
    if (header != NULL) {
        while (gn_isspace(*header))
            header++;
    }
    next = gn_strchr(next, '\n');
    if (next != NULL) {
        next[-1] = 0;
        if (start != NULL)
            *status_line = gn_strdup(start);
        if (callback(NULL, HTTP_EVENT_STATUS, (void *)*status, (gn_int32_t)header, arg) == 1)
            return COMMERR_Cancelled;
        do {
            header = next + 1;
            next = gn_strchr(header, '\n');
            next[-1] = 0;
            size = next - header - 1;
            if (callback(NULL, HTTP_EVENT_HEADER, header, size, arg) == 1)
                return COMMERR_Cancelled;
            value = gn_strchr(header, ':');
            if (value == NULL)
                break;
            *value++ = 0;
            while (gn_isspace(*value))
                value++;
            if (gn_strcmp(header, CONTENT_LENGTH) == 0)
                *length = gn_atoi32(value);
            else if (gn_strcmp(header, LOCATION) == 0)
                *location = value;
        } while (size > 0);
    }
    return 1;
}

static gn_int32_t write_to_file(void *handle, gn_int32_t event, void *data, gn_int32_t size, void *arg)
{
    http_output_t *output = arg;
    gn_int32_t result;

    if (event == HTTP_EVENT_DATA && _gnfs_write(output->to.file, data, size) != size) {
        output->error = COMM_ERROR(GNERR_IOError);
        return 1;
    }
    if (output->callback != NULL) {
        result = output->callback(handle, event, data, size, output->arg);
        if (result != 0)
            return result;
    }
    return 0;
}

static gn_int32_t write_to_buffer(void *handle, gn_int32_t event, void *data, gn_int32_t size, void *arg)
{
    http_output_t *output = arg;
    http_buffer_t *buffer = output->to.buffer;
    gn_uint32_t needed;
    gn_int32_t result;

    if (event == HTTP_EVENT_LENGTH) {
        if (data == NULL)
            data = (void *)HTTP_CHUNK_SIZE;
        buffer->data = _gnmem_malloc((gn_uint32_t)data);
        if (buffer->data == NULL) {
            output->error = COMM_ERROR(GNERR_NoMemory);
            return 1;
        }
        buffer->size = (gn_uint32_t)data;
        buffer->length = 0;
    } else if (event == HTTP_EVENT_DATA) {
        needed = size + buffer->length;
        if (needed > buffer->size) {
            buffer->size = needed + HTTP_CHUNK_SIZE;
            buffer->data = _gnmem_realloc(buffer->data, buffer->size);
            if (buffer->data == NULL) {
                output->error = COMM_ERROR(GNERR_NoMemory);
                return 1;
            }
        }
        gnmem_memcpy(buffer->data + buffer->length, data, size);
        buffer->length += size;
    }
    if (output->callback != NULL) {
        result = output->callback(handle, event, data, size, output->arg);
        if (result != 0)
            return result;
    }
    return 0;
}

gn_error_t gncomm_HTTP_cancel(void)
{
    http_cancelled = GN_TRUE;
    return GN_SUCCESS;
}

gn_bool_t gncomm_HTTP_is_cancelled(void)
{
    return http_cancelled;
}

gn_int32_t gncomm_HTTP_get_status(void)
{
    return http_status;
}

gn_error_t gncomm_HTTP(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *buffer,
                       gn_int32_t buffer_size, gn_int32_t *total, gncomm_http_callback_t callback, void *arg)
{
    return gncomm_HTTP_ex(request, url, buffer, buffer_size, total, callback, arg, NULL);
}

gn_error_t gncomm_HTTP_ex(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t *buffer,
                          gn_int32_t buffer_size, gn_int32_t *total, gncomm_http_callback_t callback, void *arg,
                          gn_char_t **status_line)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t host[HTTP_HOST_SIZE];
    gn_char_t name[HTTP_HOST_SIZE];
    gn_int32_t port;
    gn_handle_t connection;
    gn_char_t *header;
    gn_int32_t header_size;
    gn_int32_t status;
    gn_char_t *location;
    gn_int32_t length;
    gn_int32_t parsed;
    gn_char_t *copy = NULL;
    const gn_char_t *path;
    gn_int32_t result;
    gn_int32_t sent;
    gn_int32_t total_size;

    http_cancelled = GN_FALSE;
    if (url == NULL || *url == 0 || buffer == NULL || buffer_size == 0 || callback == NULL)
        return COMM_ERROR(GNERR_InvalidArg);
    if (request == NULL)
        request = &http_default_request;
    path = parse_url(request, url, host, sizeof(host), &port, name, sizeof(name));
    header = build_header(request, path, name);
    if (header == NULL)
        return COMM_ERROR(GNERR_NoMemory);
    error = gncomm_connect(host, port, &connection, 0);
    if (error != GN_SUCCESS) {
        _gnmem_free(header);
        return error;
    }
    if (http_cancelled == GN_TRUE) {
        http_cancelled = GN_FALSE;
        gncomm_disconnect(connection);
        return COMMERR_Cancelled;
    }
    sent = 0;
    total_size = gn_strlen(header) + request->data_size;
    result = callback(NULL, HTTP_EVENT_SEND_HEADER, 0, total_size, arg);
    if (result != 0) {
        gncomm_disconnect(connection);
        return COMMERR_Cancelled;
    }
    error = gncomm_send(connection, header, gn_strlen(header), 0);
    sent += gn_strlen(header);
    result = callback(NULL, HTTP_EVENT_SEND_HEADER, (void *)sent, total_size, arg);
    if (result != 0) {
        gncomm_disconnect(connection);
        return COMMERR_Cancelled;
    }
    _gnmem_free(header);
    if (error == GN_SUCCESS && request->data_size != 0 && request->data != NULL) {
        error = gncomm_send(connection, request->data, request->data_size, 0);
        sent += request->data_size;
        result = callback(NULL, HTTP_EVENT_SEND_DATA, (void *)sent, total_size, arg);
        if (result != 0) {
            gncomm_disconnect(connection);
            return COMMERR_Cancelled;
        }
    }
    if (error != GN_SUCCESS) {
        gncomm_disconnect(connection);
        return error;
    }
    if (http_cancelled == GN_TRUE) {
        http_cancelled = GN_FALSE;
        gncomm_disconnect(connection);
        return COMMERR_Cancelled;
    }
    header_size = HTTP_HEADER_SIZE;
    header = _gnmem_malloc(header_size);
    if (header == NULL) {
        gncomm_disconnect(connection);
        return COMM_ERROR(GNERR_NoMemory);
    }
    *total = 0;
    *header = 0;
    parsed = 0;
    location = NULL;
    length = 0;
    status = 200;
    while (1) {
        gn_int32_t received = 0;

        error = gncomm_receive(connection, buffer, buffer_size, &received);
        if (received == 0 || error != GN_SUCCESS)
            break;
        if (http_cancelled == GN_TRUE) {
            result = 1;
            http_cancelled = GN_FALSE;
            break;
        }
        if (!parsed) {
            if (collect_header(&header, &header_size, buffer, &received) != 0) {
                copy = _gnmem_malloc(gn_strlen(header) + 1);
                if (copy == NULL)
                    return COMM_ERROR(GNERR_NoMemory);
                gnmem_memset(copy, 0, gn_strlen(header) + 1);
                gn_strcpy(copy, header);
                if (parse_header(header, &status, &location, &length, callback, arg, status_line) == 0)
                    break;
                parsed = 1;
                http_status = status;
                result = callback(NULL, HTTP_EVENT_LENGTH, (void *)length, 0, arg);
                if (result != 0)
                    break;
            }
            if (received == 0)
                continue;
        }
        *total += received;
        result = callback(NULL, HTTP_EVENT_PROGRESS, (void *)*total, length, arg);
        if (result != 0)
            break;
        if (location == NULL) {
            result = callback(NULL, HTTP_EVENT_DATA, buffer, received, arg);
            if (result != 0)
                break;
        }
    }
    gncomm_disconnect(connection);
    if (result != 1 && error == GN_SUCCESS && location != NULL) {
        *total = 0;
        error = gncomm_HTTP(request, location, buffer, buffer_size, total, callback, arg);
    }
    if (copy != NULL) {
        gn_strncpy(buffer, copy, buffer_size);
        buffer[buffer_size - 1] = 0;
        _gnmem_free(copy);
    }
    _gnmem_free(header);
    if (result == 1)
        error = COMMERR_Cancelled;
    if (error == GN_SUCCESS) {
        switch (status / 100) {
        case 4:
            error = COMMERR_HTTPClientError;
            break;
        case 5:
            error = COMMERR_HTTPServerError;
            break;
        }
    }
    http_cancelled = GN_FALSE;
    return error;
}

gn_error_t gncomm_HTTPToFile(const gncomm_http_request_t *request, const gn_char_t *url, gn_handle_t file,
                             gncomm_http_callback_t callback, void *arg)
{
    return gncomm_HTTPToFile_ex(request, url, file, callback, arg, NULL);
}

gn_error_t gncomm_HTTPToFile_ex(const gncomm_http_request_t *request, const gn_char_t *url, gn_handle_t file,
                                gncomm_http_callback_t callback, void *arg, gn_char_t **status_line)
{
    gn_error_t error;
    http_output_t output;
    gn_int32_t total = 0;
    gn_char_t *chunk;

    chunk = _gnmem_malloc(HTTP_CHUNK_SIZE);
    if (chunk == NULL)
        return COMM_ERROR(GNERR_NoMemory);
    output.callback = callback;
    output.arg = arg;
    output.to.file = file;
    output.error = GN_SUCCESS;
    error = gncomm_HTTP_ex(request, url, chunk, HTTP_CHUNK_SIZE, &total, write_to_file, &output, status_line);
    _gnmem_free(chunk);
    return output.error != GN_SUCCESS ? output.error : error;
}

gn_error_t gncomm_HTTPToBuffer(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t **out,
                               gn_int32_t *total, gncomm_http_callback_t callback, void *arg,
                               gn_char_t **status_line)
{
    gn_error_t error;
    http_output_t output;
    http_buffer_t buffer;
    gn_char_t *chunk;
    gn_int32_t size = HTTP_CHUNK_SIZE;

    chunk = _gnmem_malloc(size);
    if (chunk == NULL)
        return COMM_ERROR(GNERR_NoMemory);
    else {
        output.callback = callback;
        output.arg = arg;
        gnmem_memset(&buffer, 0, sizeof(buffer));
        output.to.buffer = &buffer;
        error = gncomm_HTTP_ex(request, url, chunk, size, total, write_to_buffer, &output, status_line);
        *out = (gn_char_t *)buffer.data;
        _gnmem_free(chunk);
        return error;
    }
}

gn_error_t gncomm_HTTPForGCSP(const gncomm_http_request_t *request, const gn_char_t *url, gn_char_t **out,
                              gn_int32_t *total, gncomm_http_callback_t callback, void *arg, gn_char_t **headers)
{
    gn_error_t error;
    http_output_t output;
    http_buffer_t buffer;
    gn_char_t *chunk;
    gn_char_t *end;

    chunk = _gnmem_malloc(HTTP_CHUNK_SIZE);
    if (chunk == NULL)
        return COMM_ERROR(GNERR_NoMemory);
    gnmem_memset(chunk, 0, HTTP_CHUNK_SIZE);
    output.callback = callback;
    output.arg = arg;
    gnmem_memset(&buffer, 0, sizeof(buffer));
    output.to.buffer = &buffer;
    error = gncomm_HTTP(request, url, chunk, HTTP_CHUNK_SIZE, total, write_to_buffer, &output);
    if (error == COMMERR_HTTPClientError || error == COMMERR_HTTPServerError)
        error = GN_SUCCESS;
    *out = (gn_char_t *)buffer.data;
    if (headers != NULL && chunk != NULL) {
        *headers = chunk;
        end = gn_strstr(chunk, "\r\n\r\n");
        if (end != NULL)
            *(end += 2) = 0;
    } else if (chunk != NULL)
        _gnmem_free(chunk);
    return error;
}
