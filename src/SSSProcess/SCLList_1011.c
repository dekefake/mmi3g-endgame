/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_SetTitle(struct SCL *scl, const char *title) __asm__("FUN_08084500");

int SCL_SetTitle(struct SCL *scl, const char *title)
{
    int len;
    int ret = 1;

    if (scl == 0 || title == 0 || (len = StarRec_PAL_strlen(title)) == 0
        || (scl->title = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->title, title, len);
        scl->title[len] = 0;
        scl->f8 += len + 1;
    }
    return ret;
}

int SCL_SetConvertColumn(struct SCL *scl, const char *column) __asm__("FUN_0808457c");

int SCL_SetConvertColumn(struct SCL *scl, const char *column)
{
    int len;
    int ret = 1;

    if (scl == 0 || column == 0 || (len = StarRec_PAL_strlen(column)) == 0
        || (scl->collation = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->collation, column, len);
        scl->collation[len] = 0;
        scl->f8 += len + 1;
    }
    return ret;
}

int SCL_SetLanguage(struct SCL *scl, const char *language) __asm__("FUN_080845f8");

int SCL_SetLanguage(struct SCL *scl, const char *language)
{
    int len;
    int ret = 1;

    if (scl == 0 || language == 0 || (len = StarRec_PAL_strlen(language)) == 0
        || (scl->language = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        ret = 0;
    } else {
        StarRec_PAL_memcpy(scl->language, language, len);
        scl->language[len] = 0;
        scl->f8 += len + 1;
    }
    return ret;
}

int SCL_SetCountry(struct SCL *scl, const char *country) __asm__("FUN_08084674");

int SCL_SetCountry(struct SCL *scl, const char *country)
{
    int len;
    int ret = 1;

    if (scl == 0)
        ret = 0;
    else if (country != 0) {
        if ((len = StarRec_PAL_strlen(country)) == 0
            || (scl->f52 = internStarRec_PAL_calloc(len + 1, 1)) == 0)
            ret = 0;
        else {
            StarRec_PAL_memcpy(scl->f52, country, len);
            scl->f52[len] = 0;
            scl->f8 += len + 1;
        }
    } else
        scl->f52 = 0;
    return ret;
}
