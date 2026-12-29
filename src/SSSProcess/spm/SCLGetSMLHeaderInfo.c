/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetSMLHeaderInfo(struct SCL *file, char *separator, char **encoding, char **language, char **country,
                          int section)
{
    int len = 0;
    int res = 0;
    int ret = 1;
    int crc = 0;
    int hasCrc = 0;
    char *name = 0;
    int err = 0;

    if (file == 0 || separator == 0 || encoding == 0 || language == 0 || country == 0) {
        ret = 0;
    } else if (file->mode == 1) {
        if ((res = SPMSCLBuffElemGetSMLCountry(file->scl, country)) != 1 || SPMSCLBuffElemGetSMLLanguage(file->scl, language) != 1)
            ret = 0;
        else if (SPMSCLBuffElemGetSMLFileEncoding(file->scl, encoding) != 1 || (res = SPMSCLBuffElemGetSMLSeparator(file->scl, separator)) != 1)
            ret = 0;
    } else {
        if (SCLFindTag(file->bstr, 0x534d4c20, section) != 0) {
            ret = 0;
        } else {
            *encoding = 0;
            *language = 0;
            *country = 0;
            if ((err = SCLReadString(file, &name)) != 1 || SCLReadString(file, encoding) != 1) {
                ret = 0;
            } else if (file->version > 2) {
                if (SCLReadString(file, language) != 1)
                    ret = 0;
                if (ret == 1) {
                    if (file->version > 2) {
                        if (StarRec_BStrReadInt32(file->bstr, &crc) != 0)
                            ret = 0;
                    }
                    if (ret == 1) {
                        err = StarRec_BStrReadChar(file->bstr, separator);
                        if (err != 0)
                            ret = 0;
                        else if (file->version > 2)
                            ret = StarRec_Crc32Calc(separator, 1) == crc;
                        if (ret == 1) {
                            *country = 0;
                            if (file->version > 2)
                                hasCrc = StarRec_BStrReadInt32(file->bstr, &crc) == 0;
                            if (StarRec_BStrStrLen(file->bstr, &len) != 0 && hasCrc != 0)
                                ret = 0;
                            if (hasCrc && ret == 1) {
                                if ((*country = internStarRec_PAL_calloc(len + 1,
                                                                         1)) == 0 || StarRec_BStrReadString8(file->bstr, *country) != 0) {
                                    ret = 0;
                                } else if (file->version > 2) {
                                    if (StarRec_Crc32Calc(*country, len) != crc)
                                        ret = 0;
                                }
                            }
                        }
                    }
                }
            } else {
                *country = 0;
                *language = 0;
                *separator = ';';
            }
        }
        if (ret == 0) {
            if (*country != 0) {
                internStarRec_PAL_free(*country);
                *country = 0;
            }
            if (*encoding != 0) {
                internStarRec_PAL_free(*encoding);
                *encoding = 0;
            }
            if (*language != 0) {
                internStarRec_PAL_free(*language);
                *language = 0;
            }
        }
    }
    if (name != 0) {
        internStarRec_PAL_free(name);
        name = 0;
    }
    return ret;
}
