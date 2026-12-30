typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned char *source;
} MainPcmDest;

void h264mp_copy_block(const unsigned char *source, unsigned char *target, int width, int height, int source_stride, int target_stride);

void h264mp_copy_pcm_mb(MainPcmDest *dest)
{
    unsigned char *luma = dest->luma;
    unsigned char *cb = dest->cb;
    unsigned char *cr = dest->cr;
    unsigned char *source = dest->source;
    unsigned short luma_stride = dest->luma_stride;
    unsigned short chroma_stride = dest->chroma_stride;

    h264mp_copy_block(source, luma, 16, 16, 16, luma_stride);
    h264mp_copy_block(source + 256, cb, 8, 8, 8, chroma_stride);
    h264mp_copy_block(source + 320, cr, 8, 8, 8, chroma_stride);
}
