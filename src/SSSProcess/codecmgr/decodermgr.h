#ifndef CODECMGR_DECODERMGR_H
#define CODECMGR_DECODERMGR_H

typedef void (*CodecCallback)(void *arg, void *data, unsigned int event);

struct DecoderOps {
    int (*init)(void **handle, void *param);
    int (*prepare)(void *handle, void *output, CodecCallback callback, void *callbackArg);
    int (*decode)(void *handle, void *data);
    int (*readHeader)(void *handle);
    int (*setOutput)(void *handle, void *output);
    int (*abort)(void *handle);
    int (*finish)(void *handle);
    int (*setParam)(void *handle, const char *name, const char *value);
    int (*getParam)(void *handle, const char *name, void *value, unsigned int *size);
    int (*f36)(void *handle);
    int (*deInit)(void **handle);
};

struct Decoder {
    void *handle;
    const char *name;
    int hash;
    const struct DecoderOps *ops;
    struct Decoder *next;
};

struct DecoderDef {
    const char *name;
    const struct DecoderOps *ops;
    void *config;
};

struct DecoderMgr {
    void *mutex;
    struct Decoder *decoders;
};

void internStarRec_PAL_free(void *p);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_MutexInit(void **m);
int StarRec_PAL_MutexDeInit(void **m);
int StarRec_PAL_MutexWait(void *m);
int StarRec_PAL_MutexSignal(void *m);

int StarRec_DecoderMgr_Init(struct DecoderMgr **mgr) __asm__("FUN_0809e694");
unsigned int StarRec_DecoderMgr_Add(struct DecoderMgr *mgr, const char *name, const struct DecoderOps *ops,
    void *param) __asm__("FUN_0809e714");
int StarRec_DecoderMgr_Prepare(struct DecoderMgr *mgr, const char *name, void *output, CodecCallback callback,
    void *callbackArg) __asm__("FUN_0809e800");
int StarRec_DecoderMgr_Decode(struct DecoderMgr *mgr, const char *name, void *data) __asm__("FUN_0809e850");
int StarRec_DecoderMgr_ReadHeader(struct DecoderMgr *mgr, const char *name) __asm__("FUN_0809e898");
int StarRec_DecoderMgr_Abort(struct DecoderMgr *mgr, const char *name) __asm__("FUN_0809e920");
int StarRec_DecoderMgr_Finish(struct DecoderMgr *mgr, const char *name) __asm__("FUN_0809e960");
int StarRec_DecoderMgr_SetParam(struct DecoderMgr *mgr, const char *name, const char *key,
    const char *value) __asm__("FUN_0809e9a0");
int StarRec_DecoderMgr_DeInit(struct DecoderMgr **mgr) __asm__("FUN_0809ea68");
int StarRec_DecoderMgr_SetDest(struct DecoderMgr *mgr, const char *name, void *output) __asm__("FUN_0809e8d8");
int StarRec_DecoderMgr_GetParam(struct DecoderMgr *mgr, const char *name, const char *key, void *value,
    unsigned int *size) __asm__("FUN_0809ea00");
int DecMgr_Hash(const char *name) __asm__("FUN_0809e5b4");
int DecMgr_Find(struct DecoderMgr *mgr, const char *name, struct Decoder **decoder) __asm__("FUN_0809e5e4");

#endif
