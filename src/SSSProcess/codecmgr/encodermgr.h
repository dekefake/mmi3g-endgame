#ifndef CODECMGR_ENCODERMGR_H
#define CODECMGR_ENCODERMGR_H

typedef void (*CodecCallback)(void *arg, void *data, unsigned int event);

struct EncoderOps {
    int (*init)(void **handle, void *param);
    int (*prepare)(void *handle, void *output, CodecCallback callback, void *callbackArg);
    int (*encode)(void *handle, void *data);
    int (*writeHeader)(void *handle);
    int (*setOutput)(void *handle, void *output);
    int (*abort)(void *handle);
    int (*finish)(void *handle);
    int (*setParam)(void *handle, const char *name, const char *value);
    int (*getParam)(void *handle, const char *name, void *value);
    int (*deInit)(void **handle);
};

struct Encoder {
    void *handle;
    const char *name;
    int hash;
    const struct EncoderOps *ops;
    struct Encoder *next;
};

struct EncoderDef {
    const char *name;
    const struct EncoderOps *ops;
    void *config;
};

struct EncoderMgr {
    void *mutex;
    struct Encoder *encoders;
};

void internStarRec_PAL_free(void *p);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_MutexInit(void **m);
int StarRec_PAL_MutexDeInit(void **m);
int StarRec_PAL_MutexWait(void *m);
int StarRec_PAL_MutexSignal(void *m);

int StarRec_EncoderMgr_Init(struct EncoderMgr **mgr) __asm__("FUN_0809ebe0");
int StarRec_EncoderMgr_Add(struct EncoderMgr *mgr, const char *name, const struct EncoderOps *ops,
    void *param) __asm__("FUN_0809ec60");
int StarRec_EncoderMgr_Prepare(struct EncoderMgr *mgr, const char *name, void *output, CodecCallback callback,
    void *callbackArg) __asm__("FUN_0809ed4c");
int StarRec_EncoderMgr_Encode(struct EncoderMgr *mgr, const char *name, void *data) __asm__("FUN_0809ed9c");
int StarRec_EncoderMgr_WriteHeader(struct EncoderMgr *mgr, const char *name) __asm__("FUN_0809ede4");
int StarRec_EncoderMgr_Abort(struct EncoderMgr *mgr, const char *name) __asm__("FUN_0809ee24");
int StarRec_EncoderMgr_Finish(struct EncoderMgr *mgr, const char *name) __asm__("FUN_0809ee64");
int StarRec_EncoderMgr_SetParam(struct EncoderMgr *mgr, const char *name, const char *key,
    const char *value) __asm__("FUN_0809eea4");
int StarRec_EncoderMgr_DeInit(struct EncoderMgr **mgr) __asm__("FUN_0809ef04");
int EncMgr_Hash(const char *name) __asm__("FUN_0809eafc");
int EncMgr_Find(struct EncoderMgr *mgr, const char *name, struct Encoder **encoder) __asm__("FUN_0809eb2c");

#endif
