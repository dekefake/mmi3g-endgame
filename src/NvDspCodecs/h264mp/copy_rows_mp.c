typedef struct {
    unsigned char unknown_0[8];
    unsigned char *data;
    unsigned char unknown_c[2];
    unsigned char offset;
    unsigned char subpel;
    unsigned char unknown_10[4];
    unsigned char stride;
    unsigned char unknown_15;
    signed char rows;
    unsigned char unknown_17;
} MainCopyBuffer;

void h264mp_copy_block(const unsigned char *source, unsigned char *target, int width, int height,
                       int source_stride, int target_stride);
void h264mp_mc_chroma(const unsigned char *src_cr, const unsigned char *src_cb,
                      unsigned char *dst_cr, unsigned char *dst_cb,
                      unsigned char dx, unsigned char dy,
                      int width, int height, int src_stride, int dst_stride);

void h264mp_copy_rows(const unsigned char *source, unsigned char *target, int width, int height, int source_stride,
                      int target_stride)
{
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        target += target_stride - width;
        source += source_stride - width;
    }
}

void fn_808f06d0(MainCopyBuffer *buf, unsigned char *dst_luma, unsigned char *dst_cb, unsigned char *dst_cr,
                 const unsigned short *masks, int dst_luma_stride, int dst_chroma_stride, int index)
{
    unsigned char *src_luma;
    unsigned char *src_cb;
    unsigned char *src_cr;
    int src_luma_stride;
    unsigned short src_chroma_stride;
    unsigned short mask;
    unsigned char row, col;

    src_luma = buf->data + buf->offset;
    src_luma_stride = buf->stride;
    buf++;
    mask = masks[index + 39];
    src_chroma_stride = buf->stride;
    src_cb = buf->data + buf->offset;
    src_cr = src_cb + buf->stride * buf->rows;

    if (buf->subpel) {
        MainCopyBuffer *tmp = buf - 2;
        unsigned char *tmp_cb = tmp->data + tmp->offset;
        unsigned char *tmp_cr = tmp_cb + tmp->stride * tmp->rows;

        h264mp_mc_chroma(src_cr, src_cb, tmp_cr, tmp_cb,
                         buf->subpel & 3, buf->subpel >> 3, 8, 8, buf->stride, 8);
        h264mp_copy_block(tmp_cb, src_cb, 8, 8, 8, 8);
        h264mp_copy_block(tmp_cr, src_cr, 8, 8, 8, 8);
    }

    for (row = 0; row < 4; row++) {
        for (col = 0; col < 4; col++) {
            unsigned char bit = mask & 1;

            mask >>= 1;
            if (bit) {
                h264mp_copy_rows(src_luma + (col << 2), dst_luma + (col << 2),
                                 4, 4, src_luma_stride, dst_luma_stride);
                h264mp_copy_rows(src_cb + (col << 1), dst_cb + (col << 1),
                                 2, 2, src_chroma_stride, dst_chroma_stride);
                h264mp_copy_rows(src_cr + (col << 1), dst_cr + (col << 1),
                                 2, 2, src_chroma_stride, dst_chroma_stride);
            }
        }
        src_luma += src_luma_stride * 4;
        src_cb += src_chroma_stride * 2;
        src_cr += src_chroma_stride * 2;
        dst_luma += dst_luma_stride * 4;
        dst_cb += dst_chroma_stride * 2;
        dst_cr += dst_chroma_stride * 2;
    }
}
