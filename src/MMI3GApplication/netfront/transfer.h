#ifndef NETFRONT_TRANSFER_H
#define NETFRONT_TRANSFER_H

typedef struct Point {
    int x;
    int y;
} Point;

typedef struct Header {
    void *unknown0;
    int unknown4;
    int unknown8[3];
    void **type;
} Header;

typedef struct Source {
    Header *header;
} Source;

typedef struct Client {
    char unknown0[1236];
    int maxStarted;
    int maxFirst;
    int maxNext;
    char unknown1248[16];
    int (*start)(void *user, void *name, void *data, int kind);
} Client;

typedef struct Task {
    Client **client;
    int reference;
    int flags;
    int unknown12;
    char unknown16[4];
    short started;
    signed char firstCount;
    signed char nextCount;
    char unknown24[4];
    void *name;
    void *data;
    char unknown36[12];
    Point position;
    int mode;
    char unknown60[4];
    int events;
    char unknown68[20];
    Source *source;
    char unknown92[8];
    void *before;
    void *after;
} Task;

typedef struct TaskRef {
    Task *task;
    int unknown4;
    int reference;
} TaskRef;

typedef struct TimerSlot {
    int id;
    int value;
} TimerSlot;

#endif
