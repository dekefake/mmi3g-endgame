/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddSMLLanguage(struct SPMSCLBuffElem *scl, const char *language)
{
    int len;
    int ret = 1;

    if (scl == 0 || language == 0 || (len = StarRec_PAL_strlen(language)) == 0
        || (scl->language = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->language, language, len);
        scl->language[len] = 0;
        scl->size += len + 1;
    }
    return ret;
}
