/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int StarRec_BStrReadInt32(void *bstr, int *value);

int SCLReadInt32(struct SCL *file, int *value)
{
    int crc = 0;
    int ret = 1;

    if (file == 0 || value == 0 || file->bstr == 0) {
        ret = 0;
    } else {
        if (file->version > 2)
            ret = StarRec_BStrReadInt32(file->bstr, &crc) == 0;
        if (ret == 1)
            ret = StarRec_BStrReadInt32(file->bstr, value) == 0;
        if (file->version > 2 && ret == 1) {
            if (crc != StarRec_Crc32Calc(value, 4))
                ret = 0;
        }
    }
    return ret;
}
