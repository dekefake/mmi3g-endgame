/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetConvertCol(struct SCL *file, char **collation, int section)
{
    int ret = 1;
    int len = 0;
    char *str = 0;
    int crc = 0;
    int calc = 0;

    if (file == 0 || collation == 0) {
        ret = 0;
    } else {
        if (file->mode == 1) {
            if (SPMSCLBuffElemGetConvertColumn(file->scl, &str) != 1)
                ret = 0;
        } else if (SCLFindTag(file->bstr, 0x4d434f4c, section) != 0) {
            ret = 0;
        } else {
            if (file->version > 2)
                ret = StarRec_BStrReadInt32(file->bstr, &crc) == 0;
            if (ret == 1) {
                ret = StarRec_BStrStrLen(file->bstr, &len) == 0;
                if (ret == 1) {
                    str = internStarRec_PAL_calloc(len + 1, 1);
                    if (str == 0) {
                        ret = 0;
                    } else if (StarRec_BStrReadString8(file->bstr, str) != 0) {
                        internStarRec_PAL_free(str);
                        str = 0;
                        ret = 0;
                    } else if (file->version > 2 && (calc = StarRec_Crc32Calc(str, len)) != crc) {
                        internStarRec_PAL_free(str);
                        str = 0;
                        ret = 0;
                    }
                }
            }
        }
    }
    if (collation != 0)
        *collation = str;
    return ret;
}
