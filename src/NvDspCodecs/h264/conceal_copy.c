void h264bp_copy_rows(const unsigned char *source, unsigned char *target, int rows, unsigned columns, int source_stride, int target_stride)
{
    unsigned short target_skip = target_stride - columns;
    unsigned short source_skip = source_stride - columns;
    unsigned i;

    for (; rows; rows--) {
        for (i = columns; i; i--)
            *target++ = *source++;
        target += target_skip;
        source += source_skip;
    }
}
