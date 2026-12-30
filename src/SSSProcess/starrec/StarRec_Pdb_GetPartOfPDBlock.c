/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

int StarRec_Pdb_GetPartOfPDBlock(const char *block, unsigned short type, void *part, unsigned short *count)
{
    unsigned short n;
    unsigned short i = 0;
    const struct PdbEntry *entry;
    const char **out = part;
    int width;

    if (block == 0)
        return 2;
    n = (unsigned short)block[7];
    entry = (const struct PdbEntry *)(block + 8);
    *out = (const char *)(entry + n);
    *count = entry->count;
    while (i < n && entry->type != type) {
        switch (entry->type) {
        case 1:
            width = 2;
            break;
        case 2:
            width = 4;
            break;
        case 3:
            width = 2;
            break;
        case 4:
            width = 4;
            break;
        case 5:
            width = 4;
            break;
        default:
            return 2;
        }
        i++;
        *out += *count * width;
        entry++;
        *count = entry->count;
    }
    if (i >= n) {
        *out = 0;
        *count = 0;
    }
    return 0;
}
