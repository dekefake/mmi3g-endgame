/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetEntryCnt(struct SCL *file, int *entries)
{
    int ret = 1;
    int size = 0;
    int err = 0;
    int crc = 0;

    if (file == 0 || entries == 0) {
        ret = 0;
    } else if (file->mode == 1) {
        if (SPMSCLBuffElemGetEntryCnt(file->scl, entries) != 1)
            ret = 0;
    } else if (file->version == 2) {
        if ((err = StarRec_BStrFindBlock(file->bstr, 0x57434e54, &size)) != 0)
            ret = 0;
        else if ((err = StarRec_BStrReadInt32(file->bstr, entries)) != 0)
            ret = 0;
    } else if (file->version == 3) {
        if ((err = StarRec_BStrFindBlock(file->bstr, 0x534d4c53, &size)) != 0)
            ret = 0;
        else if ((err = StarRec_BStrReadInt32(file->bstr, &crc)) != 0)
            ret = 0;
        else if ((err = StarRec_BStrReadInt32(file->bstr, entries)) != 0)
            ret = 0;
        else if (StarRec_Crc32Calc(entries, 4) != crc)
            ret = 0;
    } else {
        ret = 0;
    }
    return ret;
}
