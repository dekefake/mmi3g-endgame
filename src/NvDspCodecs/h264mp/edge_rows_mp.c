#define H264_MAIN
#include "../h264/h264_output.h"

typedef struct {
    unsigned char mode;
    unsigned char taps;
} ScaleState;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
} SliceMbaff;

void fn_809056c0(const unsigned char *prev, const unsigned char *cur, unsigned short stride, unsigned char *out,
                 unsigned char width_mbs, unsigned short height, const ScaleState *state)
{
    const unsigned char *rows[20];
    const unsigned char **rp = rows;
    unsigned short width = width_mbs * 16;
    int is_luma = state->taps == 3;
    int prev_rows = is_luma ? 7 : 5;
    unsigned char cur_rows = height - prev_rows + 3;
    unsigned short y, x, k;

    for (k = 0; k < prev_rows; k++)
        *rp++ = prev + k * stride;
    for (k = 0; k < cur_rows; k++)
        *rp++ = cur + k * stride;

    if (state->mode == 0) {
        unsigned short count = height - (is_luma ? 6 : 4);
        for (y = 0; y < count; y++) {
            const unsigned char *p = cur + y * stride;
            for (x = 0; x < width && is_luma; x++) {
                unsigned char v = *p++;
                out[width] = v;
                *out++ = v;
            }
            for (x = 0; x < width && !is_luma; x++) {
                unsigned char v = *p++;
                out[0] = v;
                out[width] = v;
                out[2 * width] = v;
                out[3 * width] = v;
                out++;
            }
            out += is_luma ? width : 3 * width;
        }
    } else {
        rp = rows;
        for (y = 0; y < height; y++) {
            const unsigned char *r1 = rp[1];
            const unsigned char *p1 = r1;
            const unsigned char *r0, *r2, *r3;
            for (x = 0; x < width && is_luma; x++)
                *out++ = *p1++;
            for (x = 0; x < width && !is_luma; x++) {
                unsigned char v = *p1++;
                out[width] = v;
                *out++ = v;
            }
            out += is_luma ? 0 : width;
            r3 = rp[3];
            r2 = rp[2];
            r0 = rp[0];
            for (x = 0; x < width && is_luma; x++)
                *out++ = (9 * (r1[x] + r2[x]) - r0[x] - r3[x] + 15) >> 4;
            for (x = 0; x < width && !is_luma; x++) {
                unsigned char v = (9 * (r1[x] + r2[x]) - r0[x] - r3[x] + 15) >> 4;
                out[width] = v;
                *out++ = v;
            }
            out += is_luma ? 0 : width;
            rp++;
        }
        if (state->mode == 2) {
            unsigned short count = is_luma ? 6 : 4;
            cur += (is_luma ? 10 : 4) * stride;
            for (y = 0; y < count; y++) {
                const unsigned char *p = cur + y * stride;
                for (x = 0; x < width && is_luma; x++) {
                    unsigned char v = *p++;
                    out[width] = v;
                    *out++ = v;
                }
                for (x = 0; x < width && !is_luma; x++) {
                    unsigned char v = *p++;
                    out[3 * width] = v;
                    out[2 * width] = v;
                    out[width] = v;
                    *out++ = v;
                }
                out += is_luma ? width : 3 * width;
            }
        }
    }
}

void fn_80905ed4(const BatchWindow *window, const H264Decoder *decoder, int full, int list)
{
    unsigned char mbaff;
    unsigned char chroma_columns;
    unsigned short luma_stride;
    unsigned *source;
    unsigned *source_cb;
    unsigned char columns;
    unsigned char j;
    unsigned *target_cb;
    unsigned *target;
    unsigned short chroma_stride;
    unsigned short luma_width;
    unsigned short chroma_width;
    unsigned *source_cr;
    unsigned *target_cr;
    int i;

    mbaff = ((const SliceMbaff *)decoder->slice)->mbaff_frame_flag;
    luma_width = window->step[0] >> 2;
    chroma_stride = window->step[3] >> 2;
    luma_stride = window->step[1] >> 2;
    source = decoder->top_y[list] + (luma_stride << (4 + mbaff));
    columns = 1;
    chroma_columns = 1;
    chroma_width = window->step[2] >> 2;
    source_cb = decoder->top_cb[list] + (chroma_stride << (3 + mbaff));
    source_cr = decoder->top_cr[list] + (chroma_stride << (3 + mbaff));

    if (window->mode) {
        columns = window->step[0] >> 2;
        chroma_columns = window->step[2] >> 2;
        target = decoder->top_y[1 - list];
        target_cb = decoder->top_cb[1 - list];
        target_cr = decoder->top_cr[1 - list];
    } else {
        target = window->edge_luma[1 - list];
        target_cb = window->edge_cb[1 - list];
        target_cr = window->edge_cr[1 - list];
    }
    if (!full) {
        source -= luma_stride << (2 + mbaff);
        source_cb -= chroma_stride << (1 + mbaff);
        source_cr -= chroma_stride << (1 + mbaff);
    }
    for (i = 4 << mbaff; i; i--) {
        for (j = 0; j < columns; j++)
            target[j] = source[j];
        source += luma_stride;
        target += luma_width;
    }
    for (i = 2 << mbaff; i; i--) {
        for (j = 0; j < chroma_columns; j++) {
            target_cb[j] = source_cb[j];
            target_cr[j] = source_cr[j];
        }
        source_cb += chroma_stride;
        target_cb += chroma_width;
        source_cr += chroma_stride;
        target_cr += chroma_width;
    }
}

void fn_809060bc(unsigned char **out, const unsigned char **prev, const unsigned char **cur,
                 unsigned short height, unsigned short width, unsigned short luma_stride,
                 unsigned short chroma_stride, ScaleState *state)
{
    unsigned char width_mbs = width >> 4;

    state->taps = 3;
    fn_809056c0(prev[0], cur[0], luma_stride, out[0], width_mbs, height, state);
    state->taps = 4;
    width_mbs >>= 1;
    height >>= 1;
    fn_809056c0(prev[1], cur[1], chroma_stride, out[1], width_mbs, height, state);
    fn_809056c0(prev[2], cur[2], chroma_stride, out[2], width_mbs, height, state);
}
