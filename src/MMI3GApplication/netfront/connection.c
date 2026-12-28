/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimhandle.h"
#include "connection.h"

void finishConnection(Connection *connection, void *handle)
{
    if (connection->flags & 1)
        return;
    connection->flags |= 5;
    if (connection->context)
        connection->methods->finish(connection->context);
    if (connection->flags & 0x80) {
        if (hasPending(connection->unknown88, connection->unknown92, connection->unknown96))
            connection->flags |= 8;
        connection->flags &= ~0x80;
    }
}

void stopConnection(Connection **handle) __asm__("FUN_08a6efa4");
void stopConnection(Connection **handle)
{
    Connection *connection;

    if ((*handle)->flags & 1)
        return;
    connection = lockHandle(handle);
    connection->pauseCount = connection->pauseLimit;
    finishConnection(connection, handle);
    unlockHandle(handle);
}

void countPause(Connection **handle) __asm__("FUN_08a6effc");
void countPause(Connection **handle)
{
    Connection *connection = lockHandle(handle);

    if (++connection->pauseCount >= connection->pauseLimit) {
        finishConnection(connection, handle);
        connection->pauseCount = connection->pauseLimit;
    }
    unlockHandle(handle);
}

int readConnection(Connection **handle, void *data) __asm__("FUN_08a6f784");
int readConnection(Connection **handle, void *data)
{
    int result = 1;
    Connection *connection = lockHandle(handle);
    ConnectionMethods *methods = connection->methods;

    if (connection->context)
        result = methods->read(connection->context, handle, data);
    if (result & 1)
        connection->flags |= 1;
    if ((result & 3) == 3)
        connection->flags |= 2;
    unlockHandle(handle);
    return result;
}

typedef struct StreamOwner {
    void *unknown0;
    int unknown4;
    void *stream;
    char unknown12[24];
    void *text;
} StreamOwner;

int setStream(void *handle, void *stream) __asm__("FUN_08a6ffc4");
int setStream(void *handle, void *stream)
{
    int result = 1;
    StreamOwner *owner = lockHandle(handle);

    if (owner->stream)
        closeStream(owner->stream, -1);
    if (stream) {
        owner->stream = shareStream(stream);
        result = owner->stream != 0;
    } else
        owner->stream = stream;
    unlockHandle(handle);
    return result;
}

void freeText(void *text) __asm__("FUN_08b06010");
void setText(void *handle, void *text) __asm__("FUN_08a70b20");
void setText(void *handle, void *text)
{
    StreamOwner *owner = lockHandle(handle);

    if (owner->text)
        freeText(owner->text);
    owner->text = text;
    unlockHandle(handle);
}

int releaseUser(void *user, int flag) __asm__("FUN_08a6f180");
void setUser(void *handle, void *user) __asm__("FUN_08a70a9c");
void setUser(void *handle, void *user)
{
    Connection *connection = lockHandle(handle);

    if (connection->unknown0) {
        releaseUser(connection->unknown0, connection->options & 2);
        connection->options &= ~2;
    }
    connection->unknown0 = user;
    unlockHandle(handle);
}

int sendBytes(void *handle, const char *data, int length, void *extra) __asm__("FUN_08a70d10");
int sendString(void *handle, void *string, void *extra) __asm__("FUN_08a70db4");
int sendString(void *handle, void *string, void *extra)
{
    char *data = 0;
    int length = 0;
    int result;

    if (string) {
        data = lockString(string);
        length = stringHandleLength(string);
    }
    result = sendBytes(handle, data, length, extra);
    if (string)
        unlockString(string);
    return result;
}
