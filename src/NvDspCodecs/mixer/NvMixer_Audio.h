#ifndef NVMIXER_AUDIO_H
#define NVMIXER_AUDIO_H

#define MIXER_ROUTES 5
#define MIXER_OUTPUTS 3
#define MIXER_PCM_BUFFERS 2
#define MIXER_PCM_BUFFER_SIZE 16384
#define MIXER_COMMANDS 10
#define MIXER_BLOCK_SIZE 6144

#include "mixer/av_mixer.h"

typedef char *String;

typedef struct QUE_Elem {
    struct QUE_Elem *next;
    struct QUE_Elem *prev;
} QUE_Elem, *QUE_Handle;

#define SYS_FOREVER 0xffffffff
#define SIO_INPUT 0
#define SIO_OUTPUT 1
#define SIO_ISSUERECLAIM 1
#define QUE_empty(queue) ((queue)->next == (queue))

typedef struct SEM_Obj *SEM_Handle;
typedef struct LCK_Obj *LCK_Handle;
typedef struct SIO_Obj *SIO_Handle;
typedef struct TSK_Obj *TSK_Handle;

typedef struct {
    int type;
    String name;
} SEM_Attrs;

typedef struct {
    int nbufs;
    int segid;
    int align;
    int flush;
    int model;
    unsigned timeout;
    Ptr callback;
} SIO_Attrs;

typedef struct {
    int priority;
    Ptr stack;
    unsigned stacksize;
    int stackseg;
    Ptr environ;
    String name;
    int exitflag;
} TSK_Attrs;

typedef struct {
    QUE_Elem link;
    short *pcmBuf;
    unsigned short samples;
    int unknown_10;
    int rampDown;
    unsigned char unknown_18;
    unsigned char unknown_19;
    unsigned char unknown_1a[2];
} AudioBuffer;

typedef struct {
    QUE_Handle emptyBuffers;
    QUE_Handle fullBuffers;
    int unknown_08;
    int unknown_0c;
    SEM_Handle emptySem;
    int unknown_14;
    unsigned short channels;
    unsigned short unknown_1a;
    AudioBuffer *playing;
    int owner;
    int lastOwner;
    int flushCount;
    unsigned short initialDelay;
    unsigned short delay;
    int channelMode;
    int channelCode;
    AvMixer *avMixer;
    unsigned paused;
} AudioStream;

typedef struct {
    QUE_Elem link;
    unsigned short command;
    int unknown_0c;
    unsigned param1;
    unsigned param2;
    int unknown_18[8];
} AudioCommand;

typedef struct {
    unsigned short channels;
    short *samples;
    int clear;
    short last[6];
} AudioFade;

typedef struct {
    int source;
    AudioStream stream;
    int pin;
    AudioFade fade;
    int state;
    int matrixEncode;
    int EncoderConnected;
    int encoderRunning;
    unsigned short encoderSpeed;
    QUE_Handle encoderQueue;
    SEM_Handle encoderSem;
    QUE_Handle freeCommands;
    QUE_Handle pendingCommands;
} AudioRoute;

typedef struct {
    int pin;
    int channels;
} AudioRouteDefaults;

typedef struct {
    short *pcm;
    unsigned channelCode;
} AudioOutput;

typedef struct {
    struct {
        int pin;
        int unknown_04;
        int source;
    } routes[MIXER_ROUTES];
} AudioMixerStatus;

typedef struct {
    unsigned char bytes[8];
} AudioOutputHeader;

typedef struct NvTIAMixer {
    int (*messageHandler)();
    int unknown_04[7];
    AudioCommand *commands;
    QUE_Handle freeCommands;
    QUE_Handle pendingCommands;
    int unknown_2c[5];
    int debugStatus;
    int debugStage;
    int unknown_48[4];
    AudioRoute RoutingTable[MIXER_ROUTES];
    unsigned short buffersPerStream;
    AudioMixerStatus *status;
    AudioOutputHeader *headers[MIXER_OUTPUTS];
    AudioOutputHeader *infoFrames[MIXER_OUTPUTS];
    Ptr playbackBuffers[MIXER_PCM_BUFFERS];
    Ptr captureBuffers[MIXER_PCM_BUFFERS];
    AudioOutput outputs[MIXER_OUTPUTS];
    int outputEnabled[MIXER_OUTPUTS];
    int inputEnabled[MIXER_OUTPUTS];
    unsigned short delayMs;
    LCK_Handle lock;
} NvTIAMixer;

typedef struct {
    int unknown_00[6];
    int messageParam;
    int messageId;
} AudioCodec;

typedef struct {
    struct {
        AudioOutputHeader *header;
        AudioOutputHeader *infoFrame;
        short *pcm;
    } outputs[MIXER_OUTPUTS];
    Ptr buffer;
} PlaybackBlock;

typedef struct {
    int valid[MIXER_OUTPUTS];
    AvMixer *clocks[MIXER_OUTPUTS];
} PlaybackClocks;

extern NvTIAMixer nvTIAMixer;

extern Ptr QUE_get(QUE_Handle queue);
extern void QUE_put(QUE_Handle queue, Ptr elem);
extern int SEM_pend(SEM_Handle sem, unsigned timeout);
extern void SEM_post(SEM_Handle sem);
extern int LCK_pend(LCK_Handle lock, unsigned timeout);
extern void LCK_post(LCK_Handle lock);

#endif
