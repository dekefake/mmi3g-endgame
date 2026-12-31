#ifndef AUDIO_CODEC_H
#define AUDIO_CODEC_H

#include "codec.h"
#include "ti_xdm.h"

#define CODEC_EVENTS 300
#define SHARED_ALIGN 128
#define AUDIO_TASK_PRIORITY 10
#define AUDIO_BUFFER_SIZE 0x10000
#define AUDIO_BLOCK_SIZE 0x8000
#define AUDIO_LOW_WATER_MARK 0x1000
#define AUDIO_HIGH_WATER_MARK 0x6000
#define AUDIO_OUTPUT_BLOCK_SIZE 0x1800
#define AUDIO_CHANNELS 3
#define MIXER_RATE 44100
#define MIXER_BITS 16
#define RATE_CONVERTER_SIZE 160

typedef struct {
    int unknown_0;
    int bitrate;
    int sample_rate;
    unsigned short channels;
    unsigned short bits;
    int unknown_16;
    int max_speed;
    int block_align;
    int encode_options;
    int unknown_32;
    int codec_tag;
    int channel_mask;
} AudioFormat;

typedef struct {
    int unknown_0;
    int unknown_4;
    int channels;
    int sample_rate;
    int bits;
} PcmFormat;

extern char var_8081cd84[];

extern int memtab_alloc(IALG_MemRec *memtab, unsigned short count, int heap);
extern int memtab_free(IALG_MemRec *memtab, unsigned short count, int heap);
extern int SEM_pend(SEM_Handle semaphore, unsigned timeout);

extern int src_open(PcmFormat *in, PcmFormat *out, void *rate_converter);
extern void av_audio_set_start_pts(Codec *codec, unsigned consumed);
extern void mixer_hold_streams(AudioInput **inputs, int unknown_388, unsigned short *count);
extern void mixer_convert_mode(unsigned channel_mask, void *unknown_52);
extern void mixer_store_atomic(void *stream, int count);
extern void codec_output_audio(Codec *codec);

#endif
