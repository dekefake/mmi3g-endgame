void *memcpy(void *dst, const void *src, unsigned size);

void fn_8090617c(unsigned char *dst_y, unsigned char *dst_cb, unsigned char *dst_cr,
                 const unsigned char *src_y, const unsigned char *src_cb, const unsigned char *src_cr,
                 unsigned height, unsigned width, unsigned src_y_stride, unsigned src_c_stride)
{
    unsigned i;
    unsigned char row = 0;

    for (i = 0; i < height; i++) {
        memcpy(dst_y, src_y, width);
        memcpy(dst_cb, src_cb, width >> 1);
        memcpy(dst_cr, src_cr, width >> 1);
        if (row & 1) {
            src_cb += src_c_stride;
            src_cr += src_c_stride;
        }
        row++;
        dst_y += width;
        dst_cb += width >> 1;
        dst_cr += width >> 1;
        src_y += src_y_stride;
    }
}
