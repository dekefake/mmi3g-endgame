#define H264_MAIN
#include "../h264/h264_buffer_manager.h"
#include "../h264/h264_dma.h"
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "h264mp_memory.h"

typedef int (*PoolAlloc)(BufferPool *pool, BufferPool *parent, MemoryRecord *records);
typedef int (*PoolInit)(BufferPool *pool, MemoryRecord *records, BufferPool *parent, const BufferPoolParams *params);

extern const BufapiFunctions h264mp_bufapi_fxns;

typedef struct MotionRecord {
    unsigned char unknown_0[12];
} MotionRecord;

typedef struct {
    unsigned char *planes[3];
    unsigned char unknown_c[8];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short luma_rows;
    unsigned short chroma_rows;
    unsigned char unknown_1c[56];
} PicturePlanes;

#define ALIGNED(p, n) ((p) + ((int)(p) & ((n) - 1) ? (n) - ((int)(p) & ((n) - 1)) : 0))
#define REQUEST(n, field, bytes) (request.buffers[n].target = &(field), request.buffers[n].size = (bytes))
#define ALLOCATE(kind, n) \
    (request.count = (n), \
     h264mp_arena_alloc_request(kind, 1, &request, &decoder->memory->arena[0], decoder->error_env))
#define CONCEAL_BYTES 412
#define BATCH_BYTES 46976
#define MAX_BATCH_BYTES 62464

void *memset(void *target, int value, unsigned size);
void fn_808fa258(H264Decoder *decoder, unsigned size, unsigned char field_shift);
void h264mp_init_conceal_buffers(void *buffer, H264Decoder *decoder);

int h264mp_init_state(H264Decoder *decoder)
{
    BufferRequest request;
    unsigned char *num_ref_frames = &decoder->active_sps->num_ref_frames;
    unsigned char field_shift = 1 - decoder->active_sps->frame_mbs_only_flag;
    unsigned short frame_height = decoder->pic_height >> 4;
    unsigned short width = decoder->width_in_mbs;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    PictureBuffer *picture;
    unsigned char *memory;
    unsigned char mbs;
    unsigned char columns;
    int half;
    int bytes;
    int offset;
    int result;
    unsigned char i;

    REQUEST(0, decoder->slice_map, (short)(frame_height + 2) * (width + 2));
    REQUEST(1, decoder->unknown_2e8, (decoder->active_sps->total_mbs << field_shift) * 48u + 2160);
    REQUEST(2, decoder->dpb->default_list[0][0], 64 * sizeof(PictureBuffer));
    REQUEST(3, decoder->dpb->default_list[1][0], 64 * sizeof(PictureBuffer));
    REQUEST(4, decoder->unknown_36c, *num_ref_frames * *num_ref_frames * 96);
    REQUEST(5, decoder->conceal, 76);
    REQUEST(6, decoder->unknown_364, 12288);
    ALLOCATE(REQUEST_BUFFERS, 7);
    memset(decoder->slice_map, -1, ((decoder->pic_width >> 4) + 2) * ((decoder->pic_height >> 4) + 2));

    mbs = decoder->mbs_per_batch;
    REQUEST(0, decoder->unknown_35c, CONCEAL_BYTES);
    REQUEST(1, decoder->ctx_table, 800);
    REQUEST(2, decoder->unknown_28c, 26);
    REQUEST(3, decoder->unknown_360, *num_ref_frames * *num_ref_frames * 4);
    REQUEST(4, decoder->unknown_548, mbs * 20u);
    REQUEST(5, decoder->unknown_e0, BATCH_BYTES);
    REQUEST(6, decoder->unknown_350, 1008);
    REQUEST(7, decoder->unknown_f4, mbs * 768u);
    REQUEST(8, decoder->unknown_434, 256);
    REQUEST(9, decoder->unknown_0, (1 << field_shift) * 3 + mbs * 3u);
    REQUEST(10, decoder->unknown_4f8, mbs * 32);
    REQUEST(11, decoder->unknown_4fc, mbs * 80u);
    ALLOCATE(REQUEST_FAST_BUFFERS, 12);
    memset(decoder->unknown_35c, 0, CONCEAL_BYTES);

    mbs = decoder->mbs_per_batch;
    luma_stride = decoder->luma_stride << field_shift;
    chroma_stride = decoder->chroma_stride << field_shift;
    bytes = mbs * (mbs == 10 ? 3776 : 4992);
    decoder->unknown_d8 = decoder->unknown_e0 + bytes;
    decoder->unknown_584 = bytes;
    if ((mbs == 10 ? 32u : 64u) * mbs * 24u + bytes > BATCH_BYTES)
        h264mp_error(1, decoder);
    fn_808fa258(decoder, MAX_BATCH_BYTES, field_shift);

    columns = decoder->batch_columns;
    half = columns >> 1;
    if (half * 3 * 8 * 80 + columns * 192u + decoder->luma_stride + decoder->chroma_stride * 3 + 992 > (unsigned)MAX_BATCH_BYTES)
        h264mp_error(1, decoder);
    h264mp_init_conceal_buffers(decoder->unknown_e0, decoder);

    memory = ALIGNED(decoder->memory->start[2].next, 16);
    decoder->top_y[0] = (unsigned *)memory;
    memory += half * 640 + 160;
    decoder->top_y[1] = (unsigned *)memory;
    memory += half * 640 + 160;
    decoder->top_cb[0] = (unsigned *)memory;
    memory += half * 160 + 80;
    decoder->top_cb[1] = (unsigned *)memory;
    memory += half * 160 + 80;
    decoder->top_cr[0] = (unsigned *)memory;
    memory += half * 160 + 80;
    decoder->top_cr[1] = (unsigned *)memory;
    memory += half * 160 + 80;
    memory = ALIGNED(memory, 8);
    decoder->line_border.y = memory;
    memory += decoder->luma_stride;
    memory = ALIGNED(memory, 8);
    decoder->line_border.cb = memory;
    memory += decoder->chroma_stride;
    memory = ALIGNED(memory, 8);
    decoder->line_border.cr = memory;
    memory += decoder->chroma_stride;
    decoder->row_motion[0] = memory;
    memory += ((1 << field_shift) + columns) * 48;
    memory = ALIGNED(memory, 4);
    decoder->row_motion[1] = memory;
    memory += ((1 << field_shift) + columns) * 48;
    memory = ALIGNED(memory, 4);
    decoder->row_ref[0] = memory;
    memory += columns * 48;
    decoder->row_ref[1] = memory;

    picture = decoder->dpb->default_list[0][0];
    picture->luma = NULL;
    picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
    for (i = 0; i < 64; i++) {
        decoder->dpb->default_list[0][i] = picture;
        decoder->dpb->ref_list[0][i] = picture++;
    }
    picture = decoder->dpb->default_list[1][0];
    picture->luma = NULL;
    picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
    for (i = 0; i < 64; i++) {
        decoder->dpb->default_list[1][i] = picture;
        decoder->dpb->ref_list[1][i] = picture++;
    }

    REQUEST(0, decoder->unknown_84, ((width + 1) << field_shift) * 26 + 26);
    REQUEST(1, decoder->unknown_388, mbs * 84u);
    REQUEST(2, decoder->unknown_1dc, width << field_shift);
    REQUEST(3, decoder->unknown_1e0, 64);
    REQUEST(4, decoder->unknown_1e4, (width << field_shift) * 16);
    REQUEST(5, decoder->above_luma_counts, width << (field_shift + 2));
    REQUEST(6, decoder->above_chroma_counts, width << (field_shift + 2));
    REQUEST(7, decoder->saved_above_luma_counts, width << (field_shift + 2));
    REQUEST(8, decoder->luma_counts, (width << (field_shift + 4)) + 32);
    REQUEST(9, decoder->unknown_3e4, mbs * 192u);
    REQUEST(10, decoder->unknown_3e8, mbs * 192u);
    REQUEST(11, decoder->unknown_3ec, mbs * 48u);
    REQUEST(12, decoder->unknown_3f0, mbs * 48u);
    REQUEST(13, decoder->unknown_3f4, mbs * 48u);
    REQUEST(14, decoder->unknown_3f8, mbs * 48u);
    REQUEST(15, decoder->unknown_3a0, (unsigned short)(mbs * 8 + 8) * 32);
    REQUEST(16, decoder->unknown_3a4, (unsigned short)(mbs * 8 + 8) * 32);
    REQUEST(17, decoder->unknown_3a8, mbs * 64 + 128);
    REQUEST(18, decoder->unknown_3b0, mbs * 64 + 128);
    REQUEST(19, decoder->unknown_3ac, mbs * 64 + 128);
    REQUEST(20, decoder->unknown_3b4, mbs * 64 + 128);
    REQUEST(21, decoder->unknown_390, luma_stride + 24);
    REQUEST(22, decoder->unknown_394, chroma_stride + 8);
    REQUEST(23, decoder->unknown_398, chroma_stride + 8);
    REQUEST(24, decoder->unknown_558, ((width + 1) << field_shift) * 3);
    REQUEST(25, decoder->unknown_554, (width << field_shift) * 4);
    REQUEST(26, decoder->unknown_428, mbs * 48u);
    REQUEST(27, decoder->unknown_42c, mbs * 48u);
    result = ALLOCATE(REQUEST_FAST_BUFFERS, 28);
    if ((unsigned)((20 << field_shift) * 24 + (10 << field_shift) * 16) >= 27228)
        h264mp_error(1, decoder);

    offset = 20 << field_shift;
    decoder->luma_counts += 8;
    decoder->ctx_mvd_x = decoder->ctx_table + 40;
    decoder->ctx_ref_idx = decoder->ctx_table + 54;
    decoder->ctx_mb_qp_delta = decoder->ctx_table + 60;
    decoder->ctx_intra_chroma = decoder->ctx_table + 64;
    decoder->ctx_prev_intra4x4 = decoder->ctx_table + 68;
    decoder->ctx_rem_intra4x4 = decoder->ctx_table + 69;
    decoder->ctx_mb_field = decoder->ctx_table + 70;
    decoder->ctx_mvd_y = decoder->ctx_table + 47;
    decoder->ctx_cbp_luma = decoder->ctx_table + 73;
    decoder->ctx_cbp_chroma = decoder->ctx_table + 77;
    memory = ALIGNED(decoder->unknown_84, 8);
    decoder->unknown_84 += 26;
    decoder->unknown_390 += 24;
    decoder->unknown_394 += 8;
    decoder->unknown_398 += 8;
    decoder->side_border.y = (double *)memory;
    memory += offset * 24;
    memory = ALIGNED(memory, 8);
    decoder->side_border.cb = (double *)memory;
    memory += (10 << field_shift) * 8;
    memory = ALIGNED(memory, 8);
    decoder->side_border.cr = (double *)memory;
    decoder->ctx_residual[0] = decoder->ctx_table + 85;
    decoder->ctx_residual[1] = decoder->ctx_table + 89;
    decoder->ctx_residual[2] = decoder->ctx_table + 93;
    decoder->ctx_residual[3] = decoder->ctx_table + 97;
    decoder->ctx_residual[4] = decoder->ctx_table + 101;
    decoder->ctx_residual[10] = decoder->ctx_table + 227;
    decoder->ctx_residual[11] = decoder->ctx_table + 237;
    decoder->ctx_residual[12] = decoder->ctx_table + 247;
    decoder->ctx_residual[13] = decoder->ctx_table + 257;
    decoder->ctx_residual[14] = decoder->ctx_table + 266;
    return result;
}

int fn_809015bc(void)
{
    return 0;
}

void h264mp_create_buffer_pool(int kind, int format, unsigned char count, BufferPool **pool, H264Decoder *decoder)
{
    PictureRequest request;
    MemoryArena *arena = &decoder->memory->arena[0];
    const BufapiFunctions *fxns = &h264mp_bufapi_fxns;
    unsigned char frame_mbs_only = decoder->active_sps->frame_mbs_only_flag;
    MemoryRecord *records;
    BufferPoolParams *params;
    BufferParams *buffers;
    BufferInput *in;
    BufferOutput *out;
    BufferSetup *setup;
    PicturePlanes *picture;
    int luma_rows;
    int chroma_rows;
    int needed;
    int used;
    int i;
    unsigned char k;

    needed = fxns->num_alloc();
    records = h264mp_arena_alloc_aligned(arena, needed * sizeof(MemoryRecord));
    used = ((PoolAlloc)fxns->alloc)(*pool, NULL, records);
    if (used > needed) {
        printf(h264mp_buffer_count_error);
        return;
    }
    buffers = h264mp_arena_alloc_aligned(arena, sizeof(BufferParams));
    in = h264mp_arena_alloc_aligned(arena, sizeof(BufferInput));
    out = h264mp_arena_alloc_aligned(arena, sizeof(BufferOutput));
    setup = h264mp_arena_alloc_aligned(arena, sizeof(BufferSetup));
    params = h264mp_arena_alloc_aligned(arena, sizeof(BufferPoolParams));
    params->size = sizeof(BufferPoolParams);
    params->params = buffers;
    buffers->in = in;
    buffers->setup = setup;
    buffers->out = out;
    setup->count = count;
    for (i = 0; i < used; i++)
        records[i].base = h264mp_arena_alloc_aligned(arena, records[i].size);
    *pool = records[0].base;
    (*pool)->fxns = (void *)fxns;
    (*pool)->state = (BufferState *)params;
    request.count = count;
    request.sizes[0] = decoder->luma_stride * decoder->luma_rows;
    request.sizes[1] = decoder->chroma_stride * decoder->chroma_rows;
    request.sizes[2] = decoder->chroma_stride * decoder->chroma_rows;
    h264mp_arena_alloc_request(kind, 1, &request, &decoder->memory->arena[0], decoder->error_env);
    luma_rows = 20 << (1 - frame_mbs_only);
    chroma_rows = 8 << (1 - frame_mbs_only);
    for (k = 0; k < count; k++) {
        picture = h264mp_arena_alloc_aligned(arena, sizeof(PicturePlanes));
        picture->planes[0] = request.pictures[k].luma + decoder->luma_stride * luma_rows + 24;
        picture->planes[1] = request.pictures[k].cb + decoder->chroma_stride * chroma_rows + 8;
        picture->planes[2] = request.pictures[k].cr + decoder->chroma_stride * chroma_rows + 8;
        picture->luma_rows = decoder->luma_rows;
        picture->chroma_rows = decoder->chroma_rows;
        picture->luma_stride = decoder->luma_stride;
        picture->chroma_stride = decoder->chroma_stride;
        params->params->setup->buffers[k] = picture;
    }
    params->params->setup->copy_buffer = NULL;
    ((PoolInit)fxns->init)(*pool, records, NULL, params);
}

int h264mp_attach_motion(int kind, unsigned char count, unsigned width, unsigned height, BufferPool *pool, MemoryArena *arena,
                         int *error_env)
{
    BufferRequest request;
    BufferStatus status;
    PictureBuffer *buffers[MAX_BUFFERS + 2];
    PictureBuffer *buffer;
    unsigned size;
    unsigned char i;
    int result;

    size = width * height >> 4;
    request.count = count;
    for (i = 0; i < count; i++) {
        pool->state->params->in->buf_id = i;
        pool->state->params->in->references = 0;
        pool->fxns->control(pool, BUFFER_GET, &status);
        buffer = pool->state->params->out->buffer;
        buffer->buf_id = i;
        buffers[i] = buffer;
        request.buffers[i].size = size;
        request.buffers[i].target = &buffer->unknown_28;
        pool->fxns->control(pool, BUFFER_ACQUIRE, &status);
        pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
    }
    h264mp_arena_alloc_request(kind, 1, &request, arena, error_env);
    size = (width * (height + 64) >> 4) * sizeof(MotionRecord);
    request.count = count;
    for (i = 0; i < count; i++) {
        request.buffers[i].size = size;
        request.buffers[i].target = &buffers[i]->motion;
    }
    result = h264mp_arena_alloc_request(kind, 1, &request, arena, error_env);
    for (i = 0; i < count; i++)
        buffers[i]->motion += width * 32 >> 4;
    return result;
}
