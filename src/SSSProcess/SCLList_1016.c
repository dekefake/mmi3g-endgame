/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_SetEncoding(struct SCL *scl, const char *encoding) __asm__("FUN_0808470c");

int SCL_SetEncoding(struct SCL *scl, const char *encoding)
{
    int len;
    int ret = 1;

    if (scl == 0 || encoding == 0 || (len = StarRec_PAL_strlen(encoding)) == 0
        || (scl->f56 = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->f56, encoding, len);
        scl->f56[len] = 0;
        scl->f8 += len + 1;
    }
    return ret;
}
