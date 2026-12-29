void h264bp_copy_row_pairs(const unsigned char *source, unsigned char *target, unsigned columns, int rows, int source_stride)
{
    int skip = source_stride - columns;
    unsigned short row = 0;
    unsigned i;

    for (; rows; rows--) {
        for (i = columns; i; i--)
            *target++ = *source++;
        source += skip;
        if ((row & 1) == 0)
            target += columns * 2;
        row++;
    }
}
