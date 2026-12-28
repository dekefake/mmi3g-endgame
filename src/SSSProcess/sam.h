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
    const char **ids;
    const char *ok;
    const char *warning;
    const char *error;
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

struct SasConfig {
    const char *name;
    const char **registration;
    const struct SasChannel *channel;
    int f12;
};

struct ExportCfg {
    const char *file;
    const char *version;
    const char *release;
    const char *info;
    const char *name;
};

struct GdmCfg {
    const char *name;
    const char *file;
};

struct AmxIdleCfg {
    const char *mode;
    const char **modes;
    int f8[2];
};

struct SpeechCompCfg {
    const char *service;
    const char *matrix;
    const void *config;
    int (*trace)();
};

struct SpmCompCfg {
    const char *service;
    int *options;
};

struct CodecConfig {
    int queueSize;
};

struct WavCodecConfig {
    int rate;
    int f4;
    int queueSize;
    int frameSize;
};

struct EncoderWavConfig {
    int rate;
    int queueSize;
    unsigned int frameSize;
};

struct EncoderOps {
    int (*create)();
    int (*start)();
    int (*encode)();
    int (*writeHeader)();
    int (*setOutput)();
    int (*abort)();
    int (*finish)();
    int (*setParam)();
    int (*getParam)();
    int (*destroy)();
};

struct DecoderOps {
    int (*create)();
    int (*start)();
    int (*decode)();
    int (*readHeader)();
    int (*setOutput)();
    int (*abort)();
    int (*finish)();
    int (*setParam)();
    int (*getParam)();
    int (*getParamDomain)();
    int (*destroy)();
};

struct EncoderDef {
    const char *name;
    struct EncoderOps *ops;
    void *config;
};

struct DecoderDef {
    const char *name;
    struct DecoderOps *ops;
    void *config;
};

struct TtsCodecConfig {
    const char *file;
    const char *voice;
    int queueSize;
    struct DecoderDef *decoders;
};

struct RecognizerCompCfg {
    const char *service;
    const char *matrix;
    const char *patternList;
    int f12;
    const char **amxOutputs;
    const char *setPatternCall;
    struct EncoderDef *encoders;
    int (*trace)();
};

struct PrompterCompCfg {
    const char *service;
    const char *matrix;
    const char *patternList;
    const char *recorder;
    const char **amxInputs;
    struct DecoderDef *decoders;
};

struct UarCompCfg {
    const char *prefix;
    const char *service;
    const char *matrix;
    const char **amxInputs;
    struct DecoderDef *decoders;
};

typedef void *(*FilterParamSet)();
