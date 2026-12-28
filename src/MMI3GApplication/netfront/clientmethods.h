#ifndef NETFRONT_CLIENTMETHODS_H
#define NETFRONT_CLIENTMETHODS_H

typedef struct ClientMethods ClientMethods;

struct ClientMethods {
    int (*open)(ClientMethods *methods, void *owner, void **client);
    int (*close)(ClientMethods *methods, void *client);
    int (*method2)(ClientMethods *methods, void *client, void *data);
    int (*method3)(ClientMethods *methods, void *client, void *data);
    int (*method4)(ClientMethods *methods, void *client, void *data);
    int (*method5)(ClientMethods *methods, void *client);
    int (*method6)(ClientMethods *methods, void *client, void *a, void *b);
    int (*method7)(ClientMethods *methods, void *client);
    void (*method8)(ClientMethods *methods, void *client);
    int (*method9)(ClientMethods *methods, void *client);
};

typedef struct ClientMethodSet {
    int flags;
    ClientMethods **methods;
    void *clients[3];
} ClientMethodSet;

#endif
