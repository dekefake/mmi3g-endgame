void fn_80908220(void)
{
}

void fn_809083dc(const unsigned char *source, unsigned char *target, int source_stride, int width, int height)
{
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        source += source_stride - width;
    }
}

void h264mp_average_chroma(const unsigned char *cb, unsigned char *cb_out, const unsigned char *cr, unsigned char *cr_out, int dx, int dy,
                           int width, int height, int stride, int target_stride)
{
    const unsigned char *cb_below = cb;
    int right = dx != 0;
    int i, j;
    const unsigned char *cr_below = cr;
    int target_skip;
    unsigned short skip;

    if (dy) {
        cb_below = cb + stride;
        cr_below = cr + stride;
    }
    skip = stride - width;
    target_skip = target_stride - width;
    for (j = height; j; j--) {
        for (i = width; i; i--) {
            *cb_out++ = (cb[0] + cb[right] + cb_below[0] + cb_below[right] + 2) >> 2;
            *cr_out++ = (cr[0] + cr[right] + cr_below[0] + cr_below[right] + 2) >> 2;
            cb++;
            cr++;
            cb_below++;
            cr_below++;
        }
        cb += skip;
        cb_below += skip;
        cr += skip;
        cr_below += skip;
        cb_out += target_skip;
        cr_out += target_skip;
    }
}
