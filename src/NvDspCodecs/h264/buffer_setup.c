#include "h264_buffer_manager.h"
#include "h264_dma.h"
#include "h264_dpb.h"
#include "h264_mb.h"

#define PADDING(p, n) ((int)(p) & ((n) - 1) ? (n) - ((int)(p) & ((n) - 1)) : 0)
#define PLACE(field, n, bytes) \
    base += PADDING(base, n); \
    field = (void *)base; \
    base += bytes;

void *memset(void *target, int value, unsigned size);
int h264bp_init_conceal_buffers(MemoryRecord *records, H264Decoder *decoder);

enum {
    RECORD_SLICE_MAP = 18,
    RECORD_LUMA_COUNTS = 19,
    RECORD_FRAME_LUMA_COUNTS = 20,
    RECORD_LIST_0 = 21,
    RECORD_LIST_1 = 22,
    RECORD_STATE = 23,
    RECORD_ABOVE_LUMA_COUNTS = 24,
    RECORD_ABOVE_CHROMA_COUNTS = 25,
    RECORD_SAVED_LUMA_COUNTS = 26,
    RECORD_MB_LUMA_COUNTS = 27,
    RECORD_DECODED_MBS = 28,
    RECORD_MB_TYPES = 29,
    RECORD_ROW_MB_TYPES = 30,
    RECORD_UNKNOWN_464 = 31,
    RECORD_MOTION = 32,
    RECORD_POOL_PARAMS = 33,
    RECORD_PICTURES = 34,
    RECORD_PLANES = 35,
    RECORD_POOL = 53
};

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char unknown_c[8];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short luma_rows;
    unsigned short chroma_rows;
    unsigned char unknown_1c[44];
    unsigned char state;
    unsigned char unknown_49[3];
} PicturePlanes;

typedef int (*PoolInit)(BufferPool *pool, MemoryRecord *memory, BufferPool *parent, const BufferPoolParams *params);

int h264bp_init_state(H264Decoder *decoder)
{
    unsigned short width_in_mbs = decoder->width_in_mbs;
    MemoryRecord *records;
    unsigned char *base;
    unsigned char *end;
    PictureBuffer *picture;
    unsigned short chroma_width;
    unsigned char i;
    int status = 0;
    int size;

    decoder->slice_map = ((MemoryRecord *)decoder->memory_records)[RECORD_SLICE_MAP].base;
    records = decoder->memory_records;
    decoder->unknown_218 = (unsigned char *)records[RECORD_LUMA_COUNTS].base + width_in_mbs * 16 + decoder->pic_height * 8 + 72;
    decoder->frame_luma_counts = (int *)((unsigned char *)records[RECORD_FRAME_LUMA_COUNTS].base + width_in_mbs * 16u + 48);
    memset(decoder->slice_map, -1, ((decoder->pic_width >> 4) + 2) * 2 * ((decoder->pic_height >> 4) + 2));
    h264bp_init_conceal_buffers(records, decoder);

    base = records[RECORD_STATE].base;
    PLACE(decoder->motion, 4, 8)
    PLACE(decoder->reference_ids, 4, 388)
    PLACE(decoder->pcm_samples, 4, 48)
    PLACE(decoder->coefficient_bytes, 16, 34560)
    PLACE(decoder->unknown_27c, 16, 1008)
    PLACE(decoder->coefficients, 16, 9216)
    PLACE(decoder->mb_infos, 4, 1344)
    PLACE(decoder->above_motion, 4, width_in_mbs * 32)
    PLACE(decoder->intra_modes[0], 4, 1536)
    PLACE(decoder->intra_modes[1], 4, 1536)
    PLACE(decoder->batch_planes[0][0], 8, 3328)
    PLACE(decoder->batch_planes[0][1], 8, 3328)
    PLACE(decoder->batch_planes[1][0], 8, 896)
    PLACE(decoder->batch_planes[2][0], 8, 896)
    PLACE(decoder->batch_planes[1][1], 8, 896)
    PLACE(decoder->batch_planes[2][1], 8, 896)
    PLACE(decoder->unknown_2a8, 16, (unsigned short)(width_in_mbs * 16) + 24)
    PLACE(decoder->unknown_2ac, 16, (unsigned short)(width_in_mbs * 8) + 8)
    PLACE(decoder->unknown_2b0, 16, (unsigned short)(width_in_mbs * 8) + 8)
    PLACE(decoder->row_deblock_infos, 4, 288)
    PLACE(decoder->unknown_34c, 4, 288)
    memset(decoder->reference_ids, 0, 388);
    decoder->reference_ids++;
    decoder->unknown_78 = decoder->coefficient_bytes + 29952;

    base = records[RECORD_STATE].base;
    PLACE(decoder->top_y[0], 8, (decoder->batch_columns * 16 + 4) * 20)
    PLACE(decoder->top_y[1], 8, (decoder->batch_columns * 16 + 4) * 20)
    PLACE(decoder->top_cb[0], 8, (decoder->batch_columns * 8 + 4) * 10)
    PLACE(decoder->top_cb[1], 8, (decoder->batch_columns * 8 + 4) * 10)
    PLACE(decoder->top_cr[0], 8, (decoder->batch_columns * 8 + 4) * 10)
    PLACE(decoder->top_cr[1], 8, (decoder->batch_columns * 8 + 4) * 10)
    PLACE(decoder->output_lines[0], 8, (decoder->batch_columns * 16 + 4) * 20)
    PLACE(decoder->output_lines[3], 8, (decoder->batch_columns * 8 + 4) * 20)
    PLACE(decoder->output_lines[6], 8, (decoder->batch_columns * 8 + 4) * 20)
    PLACE(decoder->output_lines[1], 8, (decoder->batch_columns * 16 + 4) * 20)
    PLACE(decoder->output_lines[4], 8, (decoder->batch_columns * 8 + 4) * 20)
    PLACE(decoder->output_lines[7], 8, (decoder->batch_columns * 8 + 4) * 20)
    PLACE(decoder->output_lines[2], 8, (decoder->batch_columns * 16 + 4) * 20)
    PLACE(decoder->output_lines[5], 8, (decoder->batch_columns * 8 + 4) * 20)
    PLACE(decoder->output_lines[8], 8, (decoder->batch_columns * 8 + 4) * 20)
    size = decoder->batch_columns * 24u + 24;
    PLACE(decoder->row_motion[0], 4, size)
    PLACE(decoder->row_motion[1], 4, size)
    size = decoder->batch_columns * 24u + 24;
    PLACE(decoder->row_ref[0], 4, size)
    PLACE(decoder->row_ref[1], 4, size)
    size = decoder->batch_columns * 128 + 128;
    PLACE(decoder->row_mb[0], 4, size)
    PLACE(decoder->row_mb[1], 4, size)
    size = decoder->batch_columns * 32;
    PLACE(decoder->row_nonzero[0], 4, size)
    PLACE(decoder->row_nonzero[1], 4, size)
    decoder->unknown_43c = base;
    base += width_in_mbs * 16 + 32;
    PLACE(decoder->unknown_214, 4, 40)
    PLACE(decoder->line_border.y, 4, decoder->luma_stride)
    PLACE(decoder->line_border.cb, 4, decoder->chroma_stride)
    PLACE(decoder->line_border.cr, 4, decoder->chroma_stride)
    PLACE(decoder->side_border.y, 4, 480)
    PLACE(decoder->side_border.cb, 4, 80)
    PLACE(decoder->side_border.cr, 4, 80)
    end = (unsigned char *)records[RECORD_STATE].base + records[RECORD_STATE].size;
    if (base > end)
        status = -1;

    picture = records[RECORD_LIST_0].base;
    for (i = 0; i < 64; i++) {
        picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
        picture->luma = NULL;
        decoder->dpb->default_list[0][i] = picture;
        decoder->dpb->ref_list[0][i] = picture;
        picture++;
    }
    picture = records[RECORD_LIST_1].base;
    for (i = 0; i < 64; i++) {
        picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
        picture->luma = NULL;
        decoder->dpb->default_list[1][i] = picture;
        decoder->dpb->ref_list[1][i] = picture;
        picture++;
    }
    decoder->above_luma_counts = records[RECORD_ABOVE_LUMA_COUNTS].base;
    decoder->above_chroma_counts = records[RECORD_ABOVE_CHROMA_COUNTS].base;
    decoder->saved_above_luma_counts = records[RECORD_SAVED_LUMA_COUNTS].base;
    decoder->luma_counts = records[RECORD_MB_LUMA_COUNTS].base;
    decoder->decoded_mbs = records[RECORD_DECODED_MBS].base;
    decoder->mb_type_buffer = records[RECORD_MB_TYPES].base;
    decoder->row_mb_types = records[RECORD_ROW_MB_TYPES].base;
    decoder->unknown_464 = records[RECORD_UNKNOWN_464].base;
    decoder->saved_above_luma_counts += 8;
    decoder->luma_counts += 8;
    decoder->unknown_43c += 32;
    decoder->unknown_2a8 += 24;
    decoder->unknown_2ac += 8;
    decoder->unknown_2b0 += 8;
    return status;
}

int fn_809268c8(void)
{
    return 0;
}

int h264bp_create_buffer_pool(int commands, int format, unsigned char count, BufferPool **pool, H264Decoder *decoder)
{
    int luma_field_rows;
    unsigned char *base;
    int chroma_offset;
    int luma_rows;
    PicturePlanes *picture;
    unsigned offset;
    int result;
    int chroma_size;
    int luma_size;
    unsigned char i;
    BufferInput *in;
    int chroma_field_rows;
    BufferPoolParams *params;
    unsigned char frame_mbs_only;
    int chroma_rows;
    unsigned short luma_stride;
    BufferSetup *setup;
    unsigned char *cr;
    BufferParams *buffers;
    unsigned short chroma_stride;
    unsigned char *luma;
    BufferOutput *out;
    MemoryRecord *records;
    int luma_offset;
    PoolInit init;
    unsigned char *cb;
    unsigned char *memory;
    BufferPool *p;

    memory = ((MemoryRecord *)decoder->memory_records)[RECORD_POOL_PARAMS].base;
    records = decoder->memory_records;
    frame_mbs_only = decoder->active_sps->frame_mbs_only_flag;
    buffers = (BufferParams *)memory;
    out = (BufferOutput *)(memory + 28);
    params = (BufferPoolParams *)(memory + 184);
    setup = (BufferSetup *)(memory + 44);
    in = (BufferInput *)(memory + 12);
    params->size = sizeof(BufferPoolParams);
    params->params = buffers;
    buffers->setup = setup;
    buffers->in = in;
    buffers->out = out;
    setup->count = count;
    p = records[RECORD_POOL].base;
    *pool = p;
    p->fxns = (void *)&h264bp_bufapi_fxns;
    (*pool)->state = (BufferState *)params;
    luma_stride = decoder->luma_stride;
    chroma_stride = decoder->chroma_stride;
    chroma_field_rows = 8 << (1 - frame_mbs_only);
    chroma_rows = decoder->chroma_rows;
    chroma_size = chroma_stride * chroma_rows;
    chroma_offset = chroma_stride * chroma_field_rows + 8;
    luma_rows = decoder->luma_rows;
    luma_size = luma_stride * luma_rows;
    luma_field_rows = 20 << (1 - frame_mbs_only);
    luma_offset = luma_stride * luma_field_rows + 24;
    picture = records[RECORD_PICTURES].base;
    offset = 0;
    for (i = 0; i < count; i++) {
        base = records[RECORD_PLANES].base;
        luma = base + offset;
        offset += luma_size;
        offset += PADDING(offset, 4);
        cb = offset + base;
        offset += chroma_size;
        offset += PADDING(offset, 4);
        cr = base + offset;
        offset += chroma_size;
        offset += PADDING(offset, 4);
        picture->luma = luma + luma_offset;
        picture->cb = cb + chroma_offset;
        picture->cr = cr + chroma_offset;
        picture->luma_rows = luma_rows;
        picture->chroma_rows = chroma_rows;
        picture->luma_stride = luma_stride;
        picture->chroma_stride = chroma_stride;
        picture->state = 255;
        params->params->setup->buffers[i] = picture;
        picture++;
    }
    init = (PoolInit)h264bp_bufapi_fxns.init;
    params->params->setup->copy_buffer = NULL;
    result = init(*pool, &records[RECORD_POOL], NULL, params);
    return result;
}

int h264bp_attach_motion(int references, unsigned char count, unsigned short width, unsigned short height, BufferPool *pool, H264Decoder *decoder,
                         int *error_env)
{
    BufferStatus status;
    PictureBuffer *buffers[MAX_BUFFERS + 1];
    MemoryRecord *records = (MemoryRecord *)decoder->memory_records;
    unsigned char i;

    for (i = 0; i < count; i++) {
        pool->state->params->in->buf_id = i;
        pool->state->params->in->references = 0;
        pool->fxns->control(pool, BUFFER_GET, &status);
        buffers[i] = pool->state->params->out->buffer;
        ((PictureBuffer *)pool->state->params->out->buffer)->buf_id = i;
        pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
    }
    for (i = 0; i < count; i++)
        buffers[i]->motion = records[RECORD_MOTION].base;
    for (i = 0; i < count; i++)
        buffers[i]->motion += width + 48u;
    return 0;
}
