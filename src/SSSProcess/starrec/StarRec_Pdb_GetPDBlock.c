/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

void *StarRec_PAL_memcpy(void *dest, const void *src, unsigned int size);
int sseGetData(void *source, int type, int offset, int *size, void *data);
int StarRec_Pdb_GetPDBlock(struct Pdb *pdb, char *block)
{
    struct SseData data;
    int size;
    int i;
    int pos;
    int len;
    const void *src;
    short *entry;

    if (pdb == 0)
        return 1;
    if (block == 0)
        return 2;
    if (pdb->init.sse == 0 || pdb->init.result == 0)
        return 4;
    if (((int *)pdb->sizes)[1] != 0 || ((int *)pdb->sizes)[2] != 0) {
        size = 32;
        if (sseGetData(pdb->init.sse, 1, 0, &size, &data) != 0)
            return 4;
    }
    StarRec_PAL_memcpy(block, "PDB1.0", 7);
    block[7] = pdb->count;
    pos = pdb->count * 4 + 8;
    entry = (short *)(block + 8);
    for (i = 0; i < 16; i++) {
        if (pdb->sizes[i] != 0) {
            *entry++ = i;
            *entry++ = pdb->sizes[i];
            if (i == 1) {
                len = pdb->sizes[1] * 2;
                src = *pdb->init.result->data;
            } else if (i == 2) {
                len = pdb->sizes[2] * 4;
                src = &data.f12;
            } else if (i == 3) {
                len = pdb->sizes[3] * 2;
                src = data.f16;
            } else if (i == 4) {
                len = pdb->sizes[4] * 4;
                src = &data.aboveBg;
            } else if (i == 5) {
                len = pdb->sizes[5] * 4;
                src = &data.voicePresent;
            } else {
                return 4;
            }
            StarRec_PAL_memcpy(block + pos, src, len);
            pos += len;
        }
    }
    return 0;
}
