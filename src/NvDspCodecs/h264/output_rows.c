#include "h264_mb.h"

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char *previous_luma;
    unsigned char *previous_cb;
    unsigned char *previous_cr;
    unsigned char unknown_18[16];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short step[4];
    unsigned short offset[4];
} OutputRows;

void h264bp_step_output_rows(OutputRows *rows, int previous, int current)
{
    if (current) {
        rows->luma -= rows->luma_stride * 4;
        rows->cb -= rows->chroma_stride * 2;
        rows->cr -= rows->chroma_stride * 2;
    }
    if (previous) {
        rows->offset[0] = rows->step[0] * 4;
        rows->offset[1] = rows->step[1] * 4;
        rows->offset[2] = rows->step[2] * 2;
        rows->offset[3] = rows->step[3] * 2;
        rows->previous_luma -= rows->luma_stride * 4;
        rows->previous_cb -= rows->chroma_stride * 2;
        rows->previous_cr -= rows->chroma_stride * 2;
    }
}
