#define H264_MAIN
#include "../h264/h264_slice.h"
#include "../h264/h264_buffer_manager.h"
#include "h264mp_types.h"

typedef struct {
    void *source;
    unsigned size;
    void *target;
} OverlayRecord;

typedef struct {
    void *source;
    void *target;
    unsigned short size;
    short count;
    int unknown_c[3];
} OverlayCopy;

enum { OVERLAY_CABAC, OVERLAY_CAVLC, OVERLAY_DIRECT_SPATIAL, OVERLAY_DIRECT_TEMPORAL, OVERLAY_INTER, OVERLAY_INTRA, OVERLAY_MBAFF, OVERLAY_FRAME };

typedef struct {
    unsigned char type;
    unsigned char entropy;
    unsigned char mbaff;
    unsigned char direct;
} OverlayState;

int h264mp_overlay_load(void *dma, OverlayCopy *copy, H264Decoder *decoder);

void fn_808ec9a0(H264Decoder *decoder, int slice_type)
{
    OverlayCopy copy;
    void *dma;
    OverlayState *state;
    MainSliceHeader *slice;
    OverlayRecord *restrict records;
    unsigned char entropy;
    unsigned char load_mbaff;
    unsigned char load_entropy;
    unsigned char load_direct;

    state = (OverlayState *)(decoder->unknown_54d);
    slice = decoder->slice;
    load_mbaff = 0;
    entropy = decoder->pps->entropy_coding_mode_flag;
    load_entropy = 0;
    records = (OverlayRecord *)((MemoryRecord *)decoder->memory_records)[4].base + 1;
    load_direct = 0;
    if (*decoder->unknown_574 == 1) {
        load_direct = 1;
        load_mbaff = 1;
        load_entropy = 1;
        *decoder->unknown_574 = 0;
    }
    if (state->entropy != entropy) {
        state->entropy = entropy;
        load_entropy = 1;
    }
    if (state->type != slice_type) {
        if (slice_type != 2)
            state->type = slice_type;
    }
    copy.count = 1;
    if (state->mbaff != slice->mbaff_frame_flag) {
        load_mbaff = 1;
        state->mbaff = slice->mbaff_frame_flag;
    }
    if (slice_type == 1 && slice->direct_spatial_mv_pred_flag != state->direct) {
        state->direct = slice->direct_spatial_mv_pred_flag;
        load_direct = 1;
    }
    dma = decoder->dma[2];
    if (load_direct) {
        if (slice->direct_spatial_mv_pred_flag) {
            copy.source = records[OVERLAY_DIRECT_SPATIAL].source;
            copy.size = records[OVERLAY_DIRECT_SPATIAL].size;
            copy.target = records[OVERLAY_DIRECT_SPATIAL].target;
        } else {
            copy.source = records[OVERLAY_DIRECT_TEMPORAL].source;
            copy.size = records[OVERLAY_DIRECT_TEMPORAL].size;
            copy.target = records[OVERLAY_DIRECT_TEMPORAL].target;
        }
        h264mp_overlay_load(dma, &copy, decoder);
    }
    if (load_mbaff) {
        if (slice->mbaff_frame_flag) {
            copy.source = records[OVERLAY_MBAFF].source;
            copy.size = records[OVERLAY_MBAFF].size;
            copy.target = records[OVERLAY_MBAFF].target;
        } else {
            copy.source = records[OVERLAY_FRAME].source;
            copy.size = records[OVERLAY_FRAME].size;
            copy.target = records[OVERLAY_FRAME].target;
        }
        h264mp_overlay_load(dma, &copy, decoder);
    }
    if (load_entropy) {
        if (entropy) {
            copy.source = records[OVERLAY_CABAC].source;
            copy.size = records[OVERLAY_CABAC].size;
            copy.target = records[OVERLAY_CABAC].target;
        } else {
            copy.source = records[OVERLAY_CAVLC].source;
            copy.size = records[OVERLAY_CAVLC].size;
            copy.target = records[OVERLAY_CAVLC].target;
        }
        h264mp_overlay_load(dma, &copy, decoder);
    }
    if (slice_type == 0) {
        copy.source = records[OVERLAY_INTRA].source;
        copy.size = records[OVERLAY_INTRA].size;
        copy.target = records[OVERLAY_INTRA].target;
    } else {
        copy.source = records[OVERLAY_INTER].source;
        copy.size = records[OVERLAY_INTER].size;
        copy.target = records[OVERLAY_INTER].target;
    }
    h264mp_overlay_load(dma, &copy, decoder);
}
