#include <c6x.h>
#include "video_codec.h"
#include "h264bpdec.h"
#include "avchigh.h"
#include "c64avc.h"

#define PITCH 800
#define HEIGHT 480
#define PROFILE_BASELINE 66
#define NAL_SLICE 1
#define NAL_IDR 5
#define NAL_SPS 7
#define STATE_PROBE 0
#define STATE_STOCK 1
#define STATE_HIGH 2
#define STATE_FAILED 3

struct AvcHigh {
    c64avc_dec_t *decoder;
    void *state;
    void *scratch;
    void *sdram;
    VideoFrame *frame;
};

extern unsigned heap_internal;
extern void *nv_mem_alloc(int heap, unsigned size, unsigned align);
extern void c64avc_qdma_copy_1d(void *dst, const void *src, uint32_t bytes);
extern void c64avc_qdma_wait(void *scratch);

static int avchigh_process(Codec *codec, unsigned *consumed, int *result);
static int avchigh_remove(Codec *codec);

#pragma DATA_SECTION(avchigh_api, ".entry")
const AvcHighApi avchigh_api = { avchigh_process, avchigh_remove };

static unsigned char *start_code(unsigned char *p, unsigned char *end)
{
    for (; p + 3 <= end; p++)
        if (p[0] == 0 && p[1] == 0 && p[2] == 1)
            return p;
    return end;
}

static int sps_profile(unsigned char *p, unsigned char *end)
{
    for (p = start_code(p, end); p + 5 <= end; p = start_code(p + 3, end))
        if ((p[3] & 31) == NAL_SPS)
            return p[4];
    return -1;
}

static void split_chroma(unsigned char *u, unsigned char *v, const unsigned char *uv, unsigned width)
{
    unsigned i;

    for (i = 0; i < width; i += 8) {
        unsigned low = _mem4((void *)(uv + i));
        unsigned high = _mem4((void *)(uv + i + 4));

        _mem4(u + (i >> 1)) = _packl4(high, low);
        _mem4(v + (i >> 1)) = _packh4(high, low);
    }
}

static void avchigh_rows(void *user, uint32_t y_start, uint32_t width, const uint8_t *y_top, const uint8_t *uv_top, uint32_t n_top,
                         const uint8_t *y_cur, const uint8_t *uv_cur, uint32_t n_cur, uint32_t stride)
{
    struct AvcHigh *high = user;
    VideoFrame *frame = high->frame;
    unsigned char *y, *lines;
    uint32_t i, row, room;

    lines = c64avc_row_scratch(high->decoder, C64AVC_ROW_SCRATCH_MAIN, &room);
    if (!frame || !lines || width > PITCH || (width & 7) || y_start + n_top + n_cur > HEIGHT || ((n_top + n_cur) >> 1) * width > room)
        return;
    y = (unsigned char *)frame->y + y_start * PITCH;
    for (i = 0; i < n_top; i++, y += PITCH)
        c64avc_qdma_copy_1d(y, y_top + i * stride, width);
    for (i = 0; i < n_cur; i++, y += PITCH)
        c64avc_qdma_copy_1d(y, y_cur + i * stride, width);
    row = y_start;
    for (i = 0; i < (n_top + n_cur) >> 1; i++, row += 2, lines += width) {
        const uint8_t *uv = i < (n_top >> 1) ? uv_top + i * stride : uv_cur + (i - (n_top >> 1)) * stride;
        unsigned char *u = (unsigned char *)frame->u + row * (PITCH / 2);
        unsigned char *v = (unsigned char *)frame->v + row * (PITCH / 2);

        split_chroma(lines, lines + (width >> 1), uv, width);
        c64avc_qdma_copy_1d(u, lines, width >> 1);
        c64avc_qdma_copy_1d(u + PITCH / 2, lines, width >> 1);
        c64avc_qdma_copy_1d(v, lines + (width >> 1), width >> 1);
        c64avc_qdma_copy_1d(v + PITCH / 2, lines + (width >> 1), width >> 1);
    }
    c64avc_qdma_wait(high->scratch);
}

static void avchigh_free(struct AvcHigh *high)
{
    if (high->sdram)
        nv_mem_free(heap_video, high->sdram, C64AVC_SDRAM_MIN);
    if (high->scratch)
        nv_mem_free(heap_internal, high->scratch, C64AVC_L2SCR_MIN);
    if (high->state)
        nv_mem_free(heap_internal, high->state, C64AVC_L2STATE_MIN);
    nv_mem_free(heap_video, high, sizeof(struct AvcHigh));
}

static void stock_delete(Codec *codec)
{
    H264BpDecoder *decoder = (H264BpDecoder *)codec;
    VideoHandle *handle = decoder->handle;
    unsigned record_count;
    int used_count;
    IALG_MemRec *records;

    dman_release_channels(var_8093e6f4, handle, &codec->dma_channels);
    record_count = handle->functions->algNumAlloc();
    records = nv_mem_calloc(heap_video, record_count * sizeof(IALG_MemRec), 4);
    used_count = handle->functions->algFree(handle, records);
    memtab_free(records, used_count, heap_video);
    nv_mem_free(heap_video, records, record_count * sizeof(IALG_MemRec));
    decoder->handle = 0;
}

static struct AvcHigh *avchigh_open(void)
{
    struct AvcHigh *high = nv_mem_calloc(heap_video, sizeof(struct AvcHigh), 8);
    c64avc_cfg_t cfg = { 0 };

    if (!high)
        return 0;
    high->state = nv_mem_calloc(heap_internal, C64AVC_L2STATE_MIN, 128);
    high->scratch = nv_mem_calloc(heap_internal, C64AVC_L2SCR_MIN, 128);
    high->sdram = nv_mem_alloc(heap_video, C64AVC_SDRAM_MIN, 128);
    cfg.l2_state = high->state;
    cfg.l2_state_bytes = C64AVC_L2STATE_MIN;
    cfg.l2_scratch = high->scratch;
    cfg.l2_scratch_bytes = C64AVC_L2SCR_MIN;
    cfg.sdram = high->sdram;
    cfg.sdram_bytes = C64AVC_SDRAM_MIN;
    cfg.row_cb = avchigh_rows;
    cfg.row_cb_user = high;
    if (high->state && high->scratch && high->sdram)
        high->decoder = c64avc_init(&cfg);
    if (!high->decoder) {
        avchigh_free(high);
        return 0;
    }
    return high;
}

static void avchigh_show(Codec *codec, struct AvcHigh *high, long long pts)
{
    H264BpDecoder *decoder = (H264BpDecoder *)codec;
    VideoFrame *frame = high->frame;

    frame->width = decoder->width;
    frame->height = decoder->height;
    frame->unknown_8 = 0;
    frame->scan = 3;
    frame->pts = pts;
    frame->pts_valid = pts ? 1 : 0;
    frame->field_order = 1;
    frame->unknown_14 = 0;
    pcipic_queue_picture(codec, frame);
    high->frame = 0;
}

static int avchigh_process(Codec *codec, unsigned *consumed, int *result)
{
    H264BpDecoder *decoder = (H264BpDecoder *)codec;
    struct AvcHigh *high = decoder->high;
    unsigned char *data = codec->read_pointer;
    unsigned char *end = data + codec->inBufRemaining;
    unsigned char *nal, *next, *last;
    unsigned whole = codec->packet_left == 0 || codec->end_of_stream == 1;
    unsigned short pts_valid = 0;
    long long pts = 0;
    c64avc_frame_t picture;

    if (decoder->high_state == STATE_STOCK)
        return 0;
    if (decoder->high_state == STATE_PROBE) {
        int profile = codec->flush ? -1 : sps_profile(data, end);

        if (profile < 0)
            return 0;
        if (profile == PROFILE_BASELINE) {
            decoder->high_state = STATE_STOCK;
            return 0;
        }
        stock_delete(codec);
        high = decoder->high = avchigh_open();
        decoder->high_state = high ? STATE_HIGH : STATE_FAILED;
    }
    *result = 0;
    if (codec->flush) {
        if (high)
            c64avc_reset(high->decoder, 1);
        codec->flush = 0;
        return 1;
    }
    *consumed = codec->inBufRemaining;
    if (!high) {
        *result = 1;
        return 1;
    }
    av_stream_get_pts(codec, 0, &pts_valid, &pts);
    nal = start_code(data, end);
    if (nal == end) {
        if (!whole) {
            *consumed = 0;
            codec->current_low_water_mark = codec->inBufRemaining;
        }
        return 1;
    }
    *consumed = nal - data;
    while (nal < end) {
        unsigned type;

        next = start_code(nal + 3, end);
        if (next == end && !whole)
            break;
        last = next;
        while (next < end && last > nal + 3 && last[-1] == 0)
            last--;
        type = nal[3] & 31;
        if ((type == NAL_SLICE || type == NAL_IDR) && !high->frame)
            video_display_get_frame(codec, &high->frame);
        picture.valid = 0;
        c64avc_decode_nal(high->decoder, nal + 3, last - (nal + 3), (uint32_t)pts, &picture);
        *consumed = next - data;
        nal = next;
        if (picture.valid && high->frame) {
            avchigh_show(codec, high, pts);
            break;
        }
    }
    if (*consumed == 0)
        codec->current_low_water_mark = codec->inBufRemaining;
    return 1;
}

static int avchigh_remove(Codec *codec)
{
    H264BpDecoder *decoder = (H264BpDecoder *)codec;

    if (decoder->high_state < STATE_HIGH)
        return 0;
    codec_event_pool_free(codec, VIDEO_EVENT_COUNT, heap_video);
    codec_base_free(codec, heap_video);
    video_display_close(codec);
    if (decoder->high)
        avchigh_free(decoder->high);
    decoder->high = 0;
    return 1;
}
