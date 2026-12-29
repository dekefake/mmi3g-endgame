#ifndef NVMIXER_AUDIO_H
#define NVMIXER_AUDIO_H

#define MIXER_ROUTES 5
#define MIXER_OUTPUTS 3
#define MIXER_PCM_BUFFERS 2
#define MIXER_PCM_BUFFER_SIZE 16384
#define MIXER_COMMANDS 10
#define MIXER_BLOCK_SIZE 6144

typedef void *Ptr;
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
    int unknown_14;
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
    unsigned short sampleRate;
    unsigned short unknown_1a;
    AudioBuffer *playing;
    int unknown_20;
    int unknown_24;
    int flushCount;
    unsigned short unknown_2c;
    unsigned short delay;
    int unknown_30;
    int unknown_34;
    int clock;
    int unknown_3c;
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
    int unknown_00;
    AudioStream stream;
    int unknown_44;
    unsigned short sampleRate;
    short *silence;
    int clearSilence;
    short unknown_54[6];
    int state;
    int unknown_64;
    int EncoderConnected;
    int unknown_6c;
    unsigned short unknown_70;
    QUE_Handle encoderQueue;
    SEM_Handle encoderSem;
    QUE_Handle unknown_7c;
    QUE_Handle unknown_80;
} AudioRoute;

typedef struct {
    int unknown_00;
    int sampleRate;
} AudioRouteDefaults;

typedef struct {
    short *pcm;
    unsigned info;
} AudioOutput;

typedef struct {
    struct {
        int route;
        int unknown_04;
        int unknown_08;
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
    unsigned short id;
    unsigned short sequence;
    int unknown_04;
    unsigned param1;
    unsigned param2;
    int unknown_10;
} HostMessage;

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
    int clocks[MIXER_OUTPUTS];
} PlaybackClocks;

#endif
