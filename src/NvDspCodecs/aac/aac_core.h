#ifndef AAC_CORE_H
#define AAC_CORE_H

#include "aac_ics.h"

#define AAC_FRAME_LENGTH 1024

typedef struct {
    short samples[AAC_FRAME_LENGTH / 2];
} AacOverlap;

typedef struct {
    char unknown_0[272];
} AacChannelMemory;

typedef struct {
    short window_shape;
    short window_sequence;
    short *overlap;
} AacWindowState;

typedef struct {
    const short *long_windows[2];
    const short *short_windows[2];
    AacWindowState last;
} AacChannelHistory;

typedef struct {
    short sampling_rate_index;
    int sampling_rate;
    short sampling_rate_known;
    short unknown_10;
    short unknown_12;
    int unknown_16;
    short frame_length;
    int unknown_24[3];
} AacStreamInfo;

typedef struct {
    short element;
    short unknown_2;
    short unknown_4;
    short unknown_6;
    short unknown_8;
    short unknown_10;
    AacChannelMemory *channel_memory;
    int unknown_16[10];
} AacFrameState;

typedef struct {
    int running;
    int start;
    AacFrameState *frame;
    AacStreamInfo *stream;
    struct AacChannel *channels[AAC_CHANNELS];
    AacChannelHistory *history[AAC_CHANNELS];
    int unknown_32;
    int *unknown_36;
    int unknown_40;
    int frames;
    const AacTables *tables;
    int unknown_52;
    AacChannelMemory *channel_memory;
} AacDecoder;

typedef struct {
    AacOverlap *overlap;
    AacChannelHistory history[AAC_CHANNELS];
    AacStreamInfo stream;
    int unknown_88;
    AacDecoder decoder;
} AacCore;

void aac_core_set_tables(AacCore *core, const AacTables *tables, int option);
void aac_core_open(AacCore *core, int *offset, int channels, int clear);
int aac_core_size(void);
AacOverlap *aac_core_overlap(const AacCore *core);
const AacSectionTables *aac_core_section_tables(const AacCore *core);
int aac_core_option(const AacCore *core);
const AacTables *aac_core_tables(const AacCore *core);
void aac_tables_init_offsets(AacTables *tables);
void aac_tables_init(AacTables *tables);
void aac_core_init_tables(AacCore *core);
AacDecoder *aac_core_start(void *memory, AacFrameState *frame, int sampling_rate, void *core_memory, int channels, int clear);
void aac_stream_info_init(AacStreamInfo *stream);

#endif
