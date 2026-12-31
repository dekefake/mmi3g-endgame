#define H264_MAIN
#include "../h264/h264_output.h"

void h264mp_step_output_rows(BatchWindow *window, unsigned char field, int previous, int current)
{
    unsigned char luma_shift = field + 2;
    unsigned char chroma_shift = field + 1;

    if (current) {
        window->luma -= window->luma_stride << luma_shift;
        window->cb -= window->chroma_stride << chroma_shift;
        window->cr -= window->chroma_stride << chroma_shift;
    }
    if (previous) {
        window->offset[0] = window->step[0] << luma_shift;
        window->offset[1] = window->step[1] << luma_shift;
        window->offset[2] = window->step[2] << chroma_shift;
        window->offset[3] = window->step[3] << chroma_shift;
        window->previous_luma -= window->luma_stride << luma_shift;
        window->previous_cb -= window->chroma_stride << chroma_shift;
        window->previous_cr -= window->chroma_stride << chroma_shift;
    }
}
