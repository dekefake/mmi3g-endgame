void *memcpy(void *target, const void *source, unsigned size);

void h264bp_copy_plane(const unsigned char *source, unsigned char *target, unsigned width, unsigned rows, int source_stride, int target_stride)
{
    unsigned i;

    for (i = 0; i < rows; i++) {
        memcpy(target, source, width);
        target += target_stride;
        source += source_stride;
    }
}
