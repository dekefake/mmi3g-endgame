#ifndef AV_MIXER_H
#define AV_MIXER_H

#include "monitor/monitor.h"

typedef struct QueueElement {
    struct QueueElement *next;
    struct QueueElement *previous;
} QueueElement;

typedef struct {
    QueueElement element;
    unsigned offset;
    unsigned pts;
} PtsElement;

typedef struct {
    unsigned unknown_0[4];
    int count;
} Semaphore;

typedef struct {
    unsigned long long pts;
    unsigned long long samples;
} AvSharedClock;

struct AvMixer;

typedef struct {
    MesgHandler handler;
    unsigned unknown_24[26];
    unsigned long long streamOffset;
    unsigned unknown_136[12];
    QueueElement *freePts;
    QueueElement *queuedPts;
    unsigned unknown_192;
    unsigned ptsQueued;
    unsigned unknown_200;
    QueueElement *freeBuffers;
    QueueElement *queuedBuffers;
    unsigned hasBuffers;
    unsigned buffersQueued;
    unsigned unknown_220[32];
    struct AvMixer *mixer;
} AvCodec;

typedef struct AvMixer {
    MesgHandler handler;
    unsigned cookie;
    unsigned sequence;
    unsigned unknown_32[2];
    QueueElement *commands;
    unsigned unknown_44[11];
    unsigned streams;
    unsigned stopped;
    float rate;
    float currentRate;
    float previousRate;
    unsigned lastTick;
    long long clock;
    unsigned unknown_120;
    unsigned audioRunning;
    unsigned unknown_128;
    unsigned samples;
    unsigned unknown_136;
    unsigned framesToDrop;
    unsigned lateFrames;
    AvCodec *audio;
    AvCodec *video;
    unsigned startPtsValid;
    unsigned long long startPts;
    unsigned videoPtsValid;
    unsigned unknown_172;
    unsigned long long videoPts;
    unsigned tolerance;
    unsigned frameDuration;
    Semaphore *audioSemaphore;
    Semaphore *videoSemaphore;
    Semaphore *clockSemaphore;
    unsigned audioReady;
    unsigned videoReady;
    unsigned audioWaiting;
    unsigned videoWaiting;
    unsigned unknown_220;
    unsigned unknown_224;
    unsigned flushRequested;
    unsigned unknown_232[3];
    unsigned audioFlushed;
    unsigned videoFlushed;
    unsigned unknown_252;
} AvMixer;

typedef struct {
    unsigned enabled[3];
    AvMixer *mixers[3];
} AvMixerInputs;

int av_shared_clock_init(void);
int av_shared_clock_advance(void);
int av_mixer_init(AvMixer **out);
int av_mixer_exit(AvMixer *mixer);
void av_mixer_send_reply(AvMixer *mixer, unsigned id, unsigned data, unsigned size);
int av_mixer_message_handler(MesgHandler *mesgHandler, HostMessage *message);
void av_mixer_task(AvMixer *mixer);
void av_mixer_set_rate(AvMixer *mixer, unsigned rate);
void fn_8079f6b4(AvCodec *codec);
void fn_8079f6e4(AvCodec *codec);
void av_clock_set(AvMixer *mixer, long long clock);
long long av_clock_get(AvMixer *mixer);
void av_clock_start(AvMixer *mixer);
void av_stream_get_pts(AvCodec *codec, unsigned position, unsigned short *valid, unsigned long long *pts);
void av_pts_queue_flush(AvCodec *codec);
void av_clock_advance(AvMixer *mixer);
int fn_8079fc24(AvMixerInputs *inputs);
int av_audio_set_start_pts(AvCodec *codec, unsigned position);
int av_audio_get_action(AvMixer *mixer);
int av_audio_clock_reset(AvCodec *codec);
int av_audio_flush(AvCodec *codec);
int av_video_set_frame_duration(AvCodec *codec, unsigned duration);
int av_video_update_pts(AvMixer *mixer, unsigned short *valid, unsigned long long *pts);
int av_video_get_action(AvMixer *mixer, unsigned short valid, long long pts);
int av_video_take_drop(AvCodec *codec);
int av_video_flush(AvCodec *codec);
void fn_807a0868(AvMixer *mixer, unsigned stream);
void fn_807a08c8(AvCodec *codec, unsigned stream);
void fn_807a0940(AvCodec *codec, unsigned stream);
void fn_807a09a4(AvMixer *mixer, unsigned stream);
void fn_807a0a2c(AvMixer *mixer, unsigned stream);
void fn_807a0adc(AvMixer *mixer, unsigned stream);

#endif
