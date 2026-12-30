/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct HeaderValues;
struct HeaderInfo;
struct ConnectionData;
struct Connection;
struct TypeInfo;
struct ResourceData;

struct HeaderValues {
    char m_pad0[16];
    int m_size;
    char m_pad14[4];
    int m_length;
    int m_received;
    int m_expected;
    int m_encoding;
};

struct HeaderInfo {
    struct HeaderValues *m_values;
};

struct ConnectionData {
    char m_pad0[8];
    int m_flags;
    char m_padc[76];
    struct HeaderInfo *m_header;
};

struct Connection {
    struct ConnectionData *m_data;
};

struct TypeInfo {
    int m_type;
};

struct ResourceData {
    struct Connection *m_connection;
    char m_pad4[4];
    void *m_stream;
    char m_padc[4];
    int m_encoding;
    void *m_name;
    char m_pad18[8];
    int m_flags;
    char m_pad24[4];
    int m_size;
    int m_isKnown;
    struct TypeInfo *m_type;
};

struct Resource {
    struct ResourceData *m_data;
};

int resourceHasType(struct Resource *resource) __asm__("FUN_08a71974");
void headerClearEncoding(struct HeaderInfo *header) __asm__("FUN_08a6e6ca");
int connectionSetFlag(struct Connection *connection, int flag, int isSet) __asm__("FUN_08a6f398");
int resourceHasInfo(struct Resource *resource) __asm__("FUN_08a71a1c");
int resourceReadInfo(struct Resource *resource, int kind) __asm__("FUN_08a71a36");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
int connectionRelease(struct Connection *connection, int mode) __asm__("FUN_08a6f180");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void textFree(void *text) __asm__("FUN_08b06010");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void connectionStop(struct Connection *connection) __asm__("FUN_08a6efa4");
void timerStop(void *timer) __asm__("FUN_08b06c4c");

int resourceIsComplete(struct Resource *resource) __asm__("FUN_08a70cd4");
void resourceClearFlag(struct Resource *resource, int flag, int isCleared) __asm__("FUN_08a7172c");
int resourceGetType(struct Resource *resource) __asm__("FUN_08a719a4");
void resourceSetEncoding(struct Resource *resource, int encoding, int isOwn) __asm__("FUN_08a719d4");
int resourceGetSize(struct Resource *resource) __asm__("FUN_08a71a80");
int resourceGetLength(struct Resource *resource) __asm__("FUN_08a71ac8");
int resourceGetReceived(struct Resource *resource) __asm__("FUN_08a71b20");
int resourceGetExpected(struct Resource *resource) __asm__("FUN_08a71e9c");
int resourceGetEncoding(struct Resource *resource) __asm__("FUN_08a72014");
void resourceFree(struct Resource *resource) __asm__("FUN_08a72050");
void resourceStop(struct Resource *resource) __asm__("FUN_08a72288");
int resourceGetHeaderEncoding(struct Resource *resource) __asm__("FUN_08a722d0");

int resourceIsComplete(struct Resource *resource)
{
    int isKnown;
    struct ResourceData *data = resource->m_data;

    if (resource->m_data->m_size >= 0)
        isKnown = data->m_isKnown;
    else
        isKnown = data->m_connection->m_data->m_flags & 1;
    return isKnown;
}

void resourceClearFlag(struct Resource *resource, int flag, int isCleared)
{
    int flags;
    struct ResourceData *data = resource->m_data;

    if (isCleared)
        flags = ~flag & resource->m_data->m_flags;
    else
        flags = resource->m_data->m_flags | flag;
    data->m_flags = flags;
}

int resourceGetType(struct Resource *resource)
{
    if (!resourceHasType(resource))
        return -1;
    if (!resource->m_data->m_type)
        return -1;
    return resource->m_data->m_type->m_type;
}

void resourceSetEncoding(struct Resource *resource, int encoding, int isOwn)
{
    struct ResourceData *data = resource->m_data;

    if (isOwn) {
        data->m_encoding = encoding;
    } else {
        headerClearEncoding(data->m_connection->m_data->m_header);
        connectionSetFlag(data->m_connection, 16, 1);
    }
}

int resourceGetSize(struct Resource *resource)
{
    if (resourceHasInfo(resource))
        return resourceReadInfo(resource, 2);
    return resource->m_data->m_connection->m_data->m_header->m_values->m_size;
}

int resourceGetLength(struct Resource *resource)
{
    struct ResourceData *data = resource->m_data;

    if (resource->m_data->m_size >= 0)
        return resource->m_data->m_size;
    if (!resourceHasInfo(resource))
        return data->m_connection->m_data->m_header->m_values->m_length;
    return resourceReadInfo(resource, 1);
}

int resourceGetReceived(struct Resource *resource)
{
    struct ResourceData *data = resource->m_data;

    if (resource->m_data->m_size >= 0 && data->m_isKnown)
        return resource->m_data->m_size;
    if (!resourceHasInfo(resource))
        return data->m_connection->m_data->m_header->m_values->m_received;
    return resourceReadInfo(resource, 0);
}

int resourceGetExpected(struct Resource *resource)
{
    if (resourceHasInfo(resource))
        return resourceReadInfo(resource, 0);
    return resource->m_data->m_connection->m_data->m_header->m_values->m_expected;
}

int resourceGetEncoding(struct Resource *resource)
{
    int result;

    if (resource->m_data->m_encoding >= 0)
        return resource->m_data->m_encoding;
    result = resourceGetType(resource);
    if (result >= 0)
        return result;
    return resource->m_data->m_connection->m_data->m_header->m_values->m_encoding;
}

void resourceFree(struct Resource *resource)
{
    struct ResourceData *data = handleLock(resource);

    connectionRelease(data->m_connection, 0);
    if (data->m_stream)
        stringClose(data->m_stream, -1);
    if (data->m_name)
        textFree(data->m_name);
    handleUnlock(resource);
    nfFreeHandle(resource);
}

void resourceStop(struct Resource *resource)
{
    struct ResourceData *data;
    void *timer;

    connectionStop(resource->m_data->m_connection);
    data = handleLock(resource);
    timer = data->m_name;
    if (data->m_name)
        timerStop(timer);
    handleUnlock(resource);
}

int resourceGetHeaderEncoding(struct Resource *resource)
{
    struct ResourceData *data = resource->m_data;
    struct ConnectionData *connection = resource->m_data->m_connection->m_data;

    if (!(resource->m_data->m_connection->m_data->m_flags & 16))
        return -2;
    if (data->m_encoding >= 0)
        return data->m_encoding;
    return connection->m_header->m_values->m_encoding;
}
