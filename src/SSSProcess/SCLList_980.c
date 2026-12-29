/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCLFile_FindTag(void *bstr, int tag, int section) __asm__("FUN_08082c38");

int SCLFile_FindTag(void *bstr, int tag, int section)
{
    int size;

    if (bstr == 0)
        return 0;
    if (section != 0)
        tag = (tag & ~0xff) | (section + '0');
    return StarRec_BStrFindBlock(bstr, tag, &size);
}
