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
