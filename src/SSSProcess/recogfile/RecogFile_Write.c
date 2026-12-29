/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recogfile.h"

int StarRec_BStrWriteInt8Array(void *bs, const char *data, int size);
int RecogFile_Write(struct RecogFile *file, int size, const char *data) __asm__("FUN_080f2750");

int RecogFile_Write(struct RecogFile *file, int size, const char *data)
{
    if (file == 0 || data == 0 || size == 0)
        return 0;
    if (file->writing != 1)
        return 0;
    return StarRec_BStrWriteInt8Array(file->bs, data, size) == 0;
}
