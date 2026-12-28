/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

u32 WMAFileGetPCM(struct wma_file *file, short *left, short *right, u32 capacity, u32 bytes, int bits)
{
    u32 count;

    if (file == NULL || file->decoder == NULL || left == NULL || bits == 0 || file->decode_status != 3)
        return 0;
    if (right == NULL || right == left + 1 || file->channels <= 1) {
        audecGetPCM(file->decoder, bytes, &count, left, capacity, 0, bits, &file->decode_status, file->options, 0);
    } else {
        short *from = left;
        short *first = left;
        short *second = right;
        u16 i;

        if (audecGetPCM(file->decoder, (u16)bytes / 2, &count, left, capacity, 0, bits, &file->decode_status, file->options, 0) == 0) {
            for (i = 0; i < count; i++) {
                *first++ = *from++;
                *second++ = *from++;
            }
        }
    }
    file->pcm_samples = count;
    return count;
}
