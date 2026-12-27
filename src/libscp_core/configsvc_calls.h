#ifndef CONFIGSVC_CALLS_H
#define CONFIGSVC_CALLS_H

typedef struct ConfigSvcCall {
    const char *call;
    const char *params;
    const char *results;
    int (*cb)(void *arg, void *msg);
} ConfigSvcCall;

extern ConfigSvcCall configSvcCalls[] __attribute__((visibility("hidden")));

#endif
