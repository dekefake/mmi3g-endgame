typedef struct {
    unsigned char unknown_0[8];
    unsigned *buf;
    unsigned char unknown_c[8];
    unsigned char width;
    unsigned char unknown_15;
    signed char height;
    signed char pad;
} PadBlock;

void fn_80908220(PadBlock *block, int two_planes)
{
    if (two_planes == 1) {
        signed char height = block->height;
        unsigned char width = block->width >> 2;
        signed char pad = block->pad;
        unsigned short plane_words = height * width;
        int pad_words = pad * width;
        unsigned *src;
        unsigned *dst = block->buf;
        unsigned *src2;
        unsigned *dst2;
        unsigned char j;

        dst2 = dst + plane_words;
        src = dst - pad_words;
        src2 = dst2 - pad_words;
        if (pad < 0) {
            pad = -pad;
        } else {
            src = dst + (height - 1) * width - pad_words;
            dst = dst + (height - pad) * width;
            src2 = dst2 + (height - 1) * width - pad_words;
            dst2 = dst2 + (height - pad) * width;
        }
        for (; pad > 0; pad--) {
            for (j = 0; j < width; j++) {
                *dst++ = src[j];
                *dst2++ = src2[j];
            }
        }
    } else {
        signed char pad = block->pad;
        unsigned char width = block->width >> 2;
        unsigned *src;
        unsigned *dst = block->buf;
        int pad_words = pad * width;
        unsigned char j;

        src = dst - pad_words;
        if (pad < 0) {
            pad = -pad;
        } else {
            signed char height = block->height;
            src = dst + (height - 1) * width - pad_words;
            dst = dst + (height - pad) * width;
        }
        for (; pad > 0; pad--) {
            for (j = 0; j < width; j++)
                *dst++ = src[j];
        }
    }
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
