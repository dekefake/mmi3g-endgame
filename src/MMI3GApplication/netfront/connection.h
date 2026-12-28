#ifndef NETFRONT_CONNECTION_H
#define NETFRONT_CONNECTION_H

typedef struct Connection Connection;

typedef struct ConnectionMethods {
    void *method0;
    void *method1;
    int (*read)(void *context, void *handle, void *data);
    void (*finish)(void *context);
} ConnectionMethods;

struct Connection {
    void *unknown0;
    int status;
    int flags;
    char unknown12[4];
    short pauseLimit;
    short pauseCount;
    char unknown20[12];
    int options;
    void *userData;
    char unknown40[12];
    ConnectionMethods *methods;
    void *context;
    char unknown60[28];
    void *unknown88;
    void *unknown92;
    void *unknown96;
};

int hasPending(void *a, void *b, void *c) __asm__("FUN_08a6e49c");
void finishConnection(Connection *connection, void *handle) __asm__("FUN_08a6ee4c");
void reportStatus(void *handle, int status) __asm__("FUN_08a6eee8");

#endif
