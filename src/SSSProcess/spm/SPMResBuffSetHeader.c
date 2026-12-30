/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int StarRec_PAL_strlen(const char *s);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned size);

int SPMResBuffSetHeader(struct SPMResBuff *result, const char *encoding, const char *language, const char *country,
                        unsigned char separator)
{
    int len;
    int ret = 1;

    if (result == 0 || encoding == 0 || language == 0 || StarRec_PAL_MutexWait(result->mutex) != 0) {
        ret = 0;
    } else {
        result->separator = separator;
        if (result->encoding != 0)
            internStarRec_PAL_free(result->encoding);
        len = StarRec_PAL_strlen(encoding);
        result->encoding = internStarRec_PAL_malloc(len + 1);
        if (result->encoding != 0 && StarRec_PAL_memcpy(result->encoding, encoding, len) != 0)
            result->encoding[len] = 0;
        else
            ret = 0;
        if (ret == 1) {
            if (result->language != 0) {
                internStarRec_PAL_free(result->language);
                result->language = 0;
            }
            len = StarRec_PAL_strlen(language);
            result->language = internStarRec_PAL_malloc(len + 1);
            if (result->language != 0 && StarRec_PAL_memcpy(result->language, language, len) != 0)
                result->language[len] = 0;
            else
                ret = 0;
        }
        if (ret == 1) {
            if (result->country != 0) {
                internStarRec_PAL_free(result->country);
                result->country = 0;
            }
            if (country != 0) {
                len = StarRec_PAL_strlen(country);
                result->country = internStarRec_PAL_malloc(len + 1);
                if (result->country != 0 && StarRec_PAL_memcpy(result->country, country, len) != 0)
                    result->country[len] = 0;
                else
                    ret = 0;
            } else {
                result->country = 0;
            }
        }
        if (StarRec_PAL_MutexSignal(result->mutex) != 0)
            ret = 0;
    }
    return ret;
}
