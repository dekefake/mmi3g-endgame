struct SamService {
    const char *name;
    void *transport;
    int (*init)();
    int (*deinit)();
    void *config;
};

struct SamRouter {
    const char *name;
    int queueSize;
    int bufferSize;
    int listSize;
};

struct SamConfig {
    const char *file;
    int (*log)();
    struct SamRouter *router;
    struct SamService *services;
    struct SamComponent *monitor;
    const char **defaults;
};

struct SamChannel {
    const char *file;
    const char *name;
    void *config;
};

struct SamGcfService {
    const char *name;
    const char *registration;
    struct SamComponent *components;
};

struct SamComponent {
    const char *name;
    int (*init)();
    int (*deinit)();
    void *config;
};

struct SamName {
    const char *service;
    const char *component;
};

struct SamNameCfg {
    const char *service;
    const char *component;
    const void *config;
};

struct IntegrityCfg {
    const char *service;
    int f4;
    int f8;
    const char *ok;
    const char *failed;
    const char *timeout;
};

struct SasChannel {
    int (*open)();
    int (*close)();
    int size;
    const char *const *path;
};

struct DdsPort {
    const char *host;
    int port;
};

struct DdsCfg {
    int (*open)();
    int (*close)();
    int f8;
    struct DdsPort *port;
};

struct DdsTransport {
    const char *name;
    struct DdsCfg *cfg;
    const char *file;
    void (*stop)(void);
};

struct RcChannel {
    int id;
    const char *read;
    const char *write;
};

struct DbCodec {
    int id;
    int (*open)();
    int (*close)();
    int (*run)();
};

struct SasConfig {
    const char *name;
    const char **registration;
    const struct SasChannel *channel;
    int f12;
};
