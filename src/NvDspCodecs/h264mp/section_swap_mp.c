#define H264_MAIN
#include "../h264/h264_slice.h"
#include "../h264/h264_buffer_manager.h"
#include "h264mp_types.h"

typedef struct {
    void *source;
    unsigned short size;
    void *target;
} SwapRecord;

typedef struct {
    void *source;
    void *target;
    unsigned short size;
    short count;
} SwapCopy;

void h264mp_overlay_load(void *dma, SwapCopy copy, H264Decoder *decoder);

void fn_808ec9a0(H264Decoder *decoder, int slice_type)
{
    SwapCopy copy;
    unsigned char entropy = decoder->pps->entropy_coding_mode_flag;
    unsigned char load_mbaff = 0;
    unsigned char load_entropy = 0;
    unsigned char load_direct = 0;
    void *dma;
    unsigned char *state = decoder->unknown_54c + 1;
    MainSliceHeader *slice = decoder->slice;
    SwapRecord *records = (SwapRecord *)((MemoryRecord *)decoder->memory_records)[4].base + 1;

    if (*decoder->unknown_574 == 1) {
        *decoder->unknown_574 = 0;
        load_entropy = 1;
        load_mbaff = 1;
        load_direct = 1;
    }
    if (state[1] != entropy) {
        state[1] = entropy;
        load_entropy = 1;
    }
    if (state[0] != slice_type && slice_type != 2)
        state[0] = slice_type;
    if (state[2] != slice->mbaff_frame_flag) {
        state[2] = slice->mbaff_frame_flag;
        load_mbaff = 1;
    }
    if (slice_type == 1 && state[3] != slice->unknown_2b[0]) {
        state[3] = slice->unknown_2b[0];
        load_direct = 1;
    }
    copy.count = 1;
    dma = decoder->dma[2];
    if (load_direct) {
        if (slice->unknown_2b[0]) {
            copy.source = records[2].source;
            copy.target = records[2].target;
            copy.size = records[2].size;
        } else {
            copy.source = records[3].source;
            copy.target = records[3].target;
            copy.size = records[3].size;
        }
        h264mp_overlay_load(dma, copy, decoder);
    }
    if (load_mbaff) {
        if (slice->mbaff_frame_flag) {
            copy.source = records[6].source;
            copy.target = records[6].target;
            copy.size = records[6].size;
        } else {
            copy.source = records[7].source;
            copy.target = records[7].target;
            copy.size = records[7].size;
        }
        h264mp_overlay_load(dma, copy, decoder);
    }
    if (load_entropy) {
        if (entropy) {
            copy.source = records[0].source;
            copy.target = records[0].target;
            copy.size = records[0].size;
        } else {
            copy.source = records[1].source;
            copy.target = records[1].target;
            copy.size = records[1].size;
        }
        h264mp_overlay_load(dma, copy, decoder);
    }
    if (slice_type) {
        copy.source = records[4].source;
        copy.target = records[4].target;
        copy.size = records[4].size;
    } else {
        copy.source = records[5].source;
        copy.target = records[5].target;
        copy.size = records[5].size;
    }
    h264mp_overlay_load(dma, copy, decoder);
}
