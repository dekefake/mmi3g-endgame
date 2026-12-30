void fn_809083dc(const unsigned char *source, unsigned char *target, int source_stride, int width, int height)
{
    int i;

    for (; height; height--) {
        for (i = width; i; i--)
            *target++ = *source++;
        source += source_stride - width;
    }
}
