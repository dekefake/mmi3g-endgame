#ifndef STTS_DECODERTTS_H
#define STTS_DECODERTTS_H

#include "../starrec/codecs.h"

struct Stts;

struct DecoderDef;

struct TtsCodecConfig {
    const char *file;
    const char *voice;
    int queueSize;
    struct DecoderDef *decoders;
};

struct DecoderTts {
    struct Stts *stts;
    struct MsgQueue *queue;
    void *output;
    void (*callback)(void *arg, void *data, unsigned int event);
    void *callbackArg;
    int threaded;
    int flush;
    int direct;
    void *thread;
    void *mutex;
    void *textMutex;
    void *textSema;
    void *dataMutex;
    char *text;
    char *data;
    int pending;
    void *sema;
    struct TtsCodecConfig *config;
    unsigned int state;
    int kind;
    int options;
    void *started;
    void *converter;
    struct CodecRates *rates;
    short *buffer;
    void *preproc;
    int preprocBusy;
    unsigned int available;
    unsigned int latency;
};

int DecoderTts_Start(struct DecoderTts *codec, void *output, void (*callback)(void *arg, void *data, unsigned int event), void *callbackArg) __asm__("FUN_080dc018");
int DecoderTts_Decode(struct DecoderTts *codec, void *data) __asm__("FUN_080dc0ac");
int DecoderTts_SetOutput(struct DecoderTts *codec, void *output) __asm__("FUN_080dc180");
int DecoderTts_Abort(struct DecoderTts *codec) __asm__("FUN_080dc240");
int DecoderTts_Finish(struct DecoderTts *codec) __asm__("FUN_080dc30c");
int DecoderTts_Destroy(struct DecoderTts **ref) __asm__("FUN_080dcac8");
int DecoderTts_Close(struct DecoderTts *codec) __asm__("FUN_080db31c");
int DecoderTts_FireCallback(struct DecoderTts *codec, void **msg, int event) __asm__("FUN_080db2e4");

#endif
