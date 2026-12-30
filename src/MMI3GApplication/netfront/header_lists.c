/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ShortTexts;

struct Buffer {
    char m_pad0[36];
    int m_order;
    int m_f28;
};

struct HeaderTexts {
    void *m_first;
    void *m_second;
};

struct ShortTexts {
    void *m_isShared;
    int m_status;
    void *m_buffer;
};

struct ShortRef {
    struct ShortTexts *m_data;
};

struct Response {
    void *m_headers;
    void *m_status;
};

struct Url {
    int m_first;
    int m_second;
};

struct Text {
    const char *m_data;
};

extern char g_contentType[] __asm__("s_0977cd20");
extern char g_multipart[] __asm__("s_0977c520");
extern char g_location[] __asm__("s_0977cd5c");
extern char g_userName[] __asm__("s_0977cd70");
extern char g_userPrefix[] __asm__("s_0977c6cc");
extern char g_groupName[] __asm__("s_0977cd7c");
extern char g_groupPrefix[] __asm__("s_0977cd88");
extern char g_date[] __asm__("s_0977cd90");

char *textLock(void *text) __asm__("FUN_08b03f08");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void textUnlock(void *text) __asm__("FUN_08b03f30");
void *textNew(int size) __asm__("FUN_08b04a80");
int listInit(void *list) __asm__("FUN_08a6c12c");
void *headersNext(void *headers, void *name, int index) __asm__("FUN_08b2cc7c");
int headerEvaluate(void *header, int (*evaluate)()) __asm__("FUN_08b2c980");
struct Text *headersFind(void *headers, const char *name, int size, int index) __asm__("FUN_08b2cdb8");
int nfCompareNoCase(const char *text, const char *other, int size) __asm__("FUN_08a69528");
int headerParse(void *text, int size, int order, void **name, int *nameSize, void **value, int *valueSize, int *newOrder) __asm__("FUN_08b2c004");
int headersAddName(void *headers, void *name, int size) __asm__("FUN_08b2cb38");
int headersAddValue(void *headers, void *value, int size) __asm__("FUN_08b2cba8");
void headersSetOrder(void *headers, int order) __asm__("FUN_08b2cbfc");
struct Text *statusFind(void *status, const char *name, int size) __asm__("FUN_08b2d230");
void *stringFromText(void *text) __asm__("FUN_08aeea64");
int textLength(void *text) __asm__("FUN_08b8f848");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
void nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
void *stringFrom(const char *text, int size, int flags) __asm__("FUN_08aee8a0");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void headersFree(void *headers) __asm__("FUN_08b2ca84");
int statusIs(void *status, int code) __asm__("FUN_08b2d1c0");
int parseDate(const char *text, int size, int mode, void *date) __asm__("FUN_08a6a00c");

void headerFree(void *header) __asm__("FUN_08b2c4bc");
void *headersNew(void) __asm__("FUN_08b2ca0c");
int headersGetOrder(void *headers) __asm__("FUN_08b2cc40");
int headersEvaluate(void *headers, void *name, int index, int (*evaluate)()) __asm__("FUN_08b2ce80");
int headersIsMultipart(void *headers) __asm__("FUN_08b2cefc");
int headersParse(void *headers, void *text, int size) __asm__("FUN_08b2cfe4");
void *statusNew(void) __asm__("FUN_08b2d08c");
void statusFree(void *status) __asm__("FUN_08b2d0d8");
int statusGetCode(struct ShortRef *status) __asm__("FUN_08b2d214");
int statusReadLocation(void *status, void **location) __asm__("FUN_08b2d2a4");
int statusReadUser(void *status, void **user) __asm__("FUN_08b2d2f8");
int statusReadGroup(void *status, void **group) __asm__("FUN_08b2d3b8");
void *responseNew(void *headers) __asm__("FUN_08b2d478");
void responseFree(void *response) __asm__("FUN_08b2d4e0");
struct Text *responseGetType(void *response) __asm__("FUN_08b2d544");
int responseIsStatus(void *response, int code) __asm__("FUN_08b2d594");
int statusReadDate(void *status, struct Url *date) __asm__("FUN_08b2d660");
int responseGetCode(void *response) __asm__("FUN_08b2d6c4");
void *responseGetHeaders(void *response) __asm__("FUN_08b2d70c");

void headerFree(void *header)
{
    struct HeaderTexts *data;

    if (header) {
        data = (struct HeaderTexts *)textLock(header);
        freeMemory(data->m_first);
        freeMemory(data->m_second);
        textUnlock(header);
        freeMemory(header);
    }
}

void *headersNew(void)
{
    struct Buffer *data;
    void *headers = textNew(44);

    if (!headers)
        return 0;
    data = (struct Buffer *)textLock(headers);
    if (listInit(data)) {
        data->m_order = 0;
        data->m_f28 = 0;
        textUnlock(headers);
        return headers;
    }
    textUnlock(headers);
    freeMemory(headers);
    return 0;
}

int headersGetOrder(void *headers)
{
    struct Buffer *data;
    int order;

    if (!headers)
        return 0;
    data = (struct Buffer *)textLock(headers);
    order = data->m_order;
    textUnlock(headers);
    return order;
}

int headersEvaluate(void *headers, void *name, int index, int (*evaluate)())
{
    void *header;

    if (!evaluate)
        return 0;
    header = headersNext(headers, name, index);
    if (!header)
        return -1;
    return headerEvaluate(header, evaluate);
}

int headersIsMultipart(void *headers)
{
    struct Text *type = headersFind(headers, g_contentType, 12, 0);

    if (!type)
        return 0;
    return nfCompareNoCase(g_multipart, type->m_data, 10) == 0;
}

int headersParse(void *headers, void *text, int size)
{
    int nameSize;
    void *value;
    int valueSize;
    int order;
    void *name;
    int oldOrder;
    int result;
    void *foundName;
    void *foundValue;

    if (!headers)
        return -1;
    oldOrder = headersGetOrder(headers);
    order = oldOrder;
    result = headerParse(text, size, oldOrder, &name, &nameSize, &value, &valueSize, &order);
    foundName = name;
    if (name) {
        if (!headersAddName(headers, foundName, nameSize))
            return -1;
    }
    foundValue = value;
    if (value) {
        if (!headersAddValue(headers, foundValue, valueSize))
            return -1;
    }
    headersSetOrder(headers, order);
    return result;
}

void *statusNew(void)
{
    struct ShortTexts *data;
    void *status = textNew(12);

    if (!status)
        return 0;
    data = (struct ShortTexts *)textLock(status);
    data->m_isShared = 0;
    data->m_status = 0;
    data->m_buffer = 0;
    textUnlock(status);
    return status;
}

void statusFree(void *status)
{
    struct ShortTexts *data;
    void *buffer;

    if (status) {
        data = (struct ShortTexts *)textLock(status);
        if (!data->m_isShared) {
            buffer = data->m_buffer;
            if (data->m_buffer)
                freeMemory(buffer);
        }
        textUnlock(status);
        freeMemory(status);
    }
}

int statusGetCode(struct ShortRef *status)
{
    int result;

    if (!status)
        result = -1;
    else
        result = status->m_data->m_status;
    return result;
}

int statusReadLocation(void *status, void **location)
{
    struct Text *text;
    void *copy;

    if (location)
        *location = 0;
    text = statusFind(status, g_location, 16);
    if (!text)
        return -5;
    if (!location)
        return 0;
    copy = stringFromText(text);
    *location = copy;
    if (!copy)
        return -6;
    return 0;
}

int statusReadUser(void *status, void **user)
{
    struct Text *text;
    int size;
    char *buffer;

    if (user)
        *user = 0;
    text = statusFind(status, g_userName, 10);
    if (!text)
        return -5;
    if (!user)
        return 0;
    size = textLength(text);
    buffer = nfAlloc(size + 4);
    if (buffer) {
        nfCopy(buffer, g_userPrefix, 4);
        nfCopy(&buffer[4], text->m_data, size);
        *user = stringFrom(buffer, size + 4, 0);
        destroyHandle(buffer);
    }
    if (!*user)
        return -6;
    return 0;
}

int statusReadGroup(void *status, void **group)
{
    struct Text *text;
    int size;
    char *buffer;

    if (group)
        *group = 0;
    text = statusFind(status, g_groupName, 10);
    if (!text)
        return -5;
    if (!group)
        return 0;
    size = textLength(text);
    buffer = nfAlloc(size + 4);
    if (buffer) {
        nfCopy(buffer, g_groupPrefix, 4);
        nfCopy(&buffer[4], text->m_data, size);
        *group = stringFrom(buffer, size + 4, 0);
        destroyHandle(buffer);
    }
    if (!*group)
        return -6;
    return 0;
}

void *responseNew(void *headers)
{
    void *status;
    void *response;
    struct Response *data;

    if (!headers)
        return 0;
    status = statusNew();
    if (!status)
        return 0;
    response = textNew(8);
    if (!response)
        return 0;
    data = (struct Response *)textLock(response);
    data->m_headers = headers;
    data->m_status = status;
    textUnlock(response);
    return response;
}

void responseFree(void *response)
{
    struct Response *data;

    if (response) {
        data = (struct Response *)textLock(response);
        headersFree(data->m_headers);
        statusFree(data->m_status);
        textUnlock(response);
        freeMemory(response);
    }
}

struct Text *responseGetType(void *response)
{
    struct Response *data;
    struct Text *type;

    if (!response)
        return 0;
    data = (struct Response *)textLock(response);
    type = headersFind(data->m_headers, g_contentType, 12, 0);
    textUnlock(response);
    return type;
}

int responseIsStatus(void *response, int code)
{
    struct Response *data;
    int result;

    if (!response)
        return 0;
    data = (struct Response *)textLock(response);
    result = statusIs(data->m_status, code);
    textUnlock(response);
    return result;
}

int statusReadDate(void *status, struct Url *date)
{
    struct Text *text;

    date->m_first = 0;
    date->m_second = 0;
    text = statusFind(status, g_date, 4);
    if (text)
        return parseDate(text->m_data, textLength(text), 2, date);
    return 0;
}

int responseGetCode(void *response)
{
    struct Response *data;
    int code;

    if (!response)
        return -1;
    data = (struct Response *)textLock(response);
    code = statusGetCode(data->m_status);
    textUnlock(response);
    return code;
}

void *responseGetHeaders(void *response)
{
    struct Response *data;
    void *headers;

    if (!response)
        return 0;
    data = (struct Response *)textLock(response);
    headers = data->m_headers;
    textUnlock(response);
    return headers;
}
