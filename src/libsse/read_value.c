#include "sse.h"
#include "value_names.h"
#include "value_text.h"

extern unsigned int StarRec_PAL_strspn(const char *s, const char *set);
extern unsigned int StarRec_PAL_strcspn(const char *s, const char *set);
extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern char *StarRec_PAL_strcpy(char *dst, const char *src);
extern int StarRec_PAL_atoi32(const char *s);
extern double StarRec_PAL_atof(const char *s);
extern unsigned int table_lookup(int i);
extern int is_unsigned_numeric(const char *s);
extern int is_signed_numeric(const char *s);
extern int parse_uint(const char *s);
extern int hex_parse(const char *s);

int read_value(const char *text, int elem, void *buf, unsigned int *size, int *count)
{
    char token[256];
    char pair[3];
    const char *p = text;
    char *out = buf;
    int ret = 0;
    int max;
    int n = 0;
    int real = 1;
    const unsigned int width = table_lookup(elem);
    const char *blank = g_blank;

    if (size == 0 || text == 0)
        return 0x101;
    if (width == 0)
        return 0x117;
    max = *size / width;
    if (elem == 9)
        max *= 2;
    if (elem == 29) {
        max = 8;
        blank = g_flag_blank;
    }
    while (*p != 0) {
        int len;

        p += StarRec_PAL_strspn(p, blank);
        if (*p == 0)
            break;
        len = StarRec_PAL_strcspn(p, blank);
        if (len == 0 || len > 255)
            break;
        n++;
        StarRec_PAL_strncpy(token, p, len);
        token[len] = 0;
        p += len;
        if (out != 0 && n <= max) {
            switch (elem) {
            case 0:
                if (is_signed_numeric(token)) {
                    const int v = StarRec_PAL_atoi32(token);

                    if (v >= -128 && v <= 127)
                        *(*(signed char **)&out)++ = v;
                    else
                        ret = 0x10f;
                } else
                    ret = 0x10f;
                break;
            case 1:
                if (is_unsigned_numeric(token)) {
                    const unsigned int v = parse_uint(token);

                    if (v <= 255)
                        *out++ = v;
                    else
                        ret = 0x10f;
                } else
                    ret = 0x10f;
                break;
            case 2:
                if (is_signed_numeric(token)) {
                    const int v = StarRec_PAL_atoi32(token);

                    if (v >= -32768 && v <= 32767) {
                        *(short *)out = v;
                        out += 2;
                    } else
                        ret = 0x10f;
                } else
                    ret = 0x10f;
                break;
            case 3:
                if (is_unsigned_numeric(token)) {
                    const unsigned int v = parse_uint(token);

                    if (v <= 65535) {
                        *(unsigned short *)out = v;
                        out += 2;
                    } else
                        ret = 0x10f;
                } else
                    ret = 0x10f;
                break;
            case 4:
                if (is_signed_numeric(token)) {
                    *(int *)out = StarRec_PAL_atoi32(token);
                    out += 4;
                } else
                    ret = 0x10f;
                break;
            case 5:
                if (is_unsigned_numeric(token)) {
                    *(unsigned int *)out = parse_uint(token);
                    out += 4;
                } else
                    ret = 0x10f;
                break;
            case 6: {
                const double v = StarRec_PAL_atof(token);

                if (v < -3.4028234663852886e38 || v > 3.4028234663852886e38)
                    ret = 0x10f;
                else {
                    *(float *)out = v;
                    out += 4;
                }
                break;
            }
            case 7:
                *(double *)out = StarRec_PAL_atof(token);
                out += 8;
                break;
            case 9: {
                const double v = StarRec_PAL_atof(token);

                if (v < -3.4028234663852886e38 || v > 3.4028234663852886e38)
                    ret = 0x10f;
                else {
                    if (real)
                        *(float *)out = v;
                    else {
                        out += 4;
                        *(float *)out = v;
                        out += 4;
                    }
                    real ^= 1;
                }
                break;
            }
            case 17: {
                const unsigned int v = hex_parse(token);

                if (v <= 255)
                    *out++ = v;
                else
                    ret = 0x10f;
                break;
            }
            case 25:
                n = len;
                if (len + 1 > max)
                    ret = 0x10e;
                else
                    StarRec_PAL_strcpy(out, token);
                break;
            case 18:
                n = len / 2;
                if (len != n * 2)
                    ret = 0x110;
                else if (n > max)
                    ret = 0x10e;
                else {
                    char *d = out;
                    const char *q = token;

                    pair[2] = 0;
                    while (*q != 0) {
                        StarRec_PAL_strncpy(pair, q, 2);
                        q += 2;
                        *d++ = hex_parse(pair);
                        out = d;
                    }
                }
                break;
            case 19: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_ON_STR) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_OFF_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_DISABLED_STR) == 0)
                    *v++ = 3;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 20: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_HANDSFREE_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_VOICERECOG_STR) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_PASSTHROUGH_STR) == 0)
                    *v++ = 4;
                else if (StarRec_PAL_strcmp(token, SSE_PASSTHROUGHHF_STR) == 0)
                    *v++ = 5;
                else if (StarRec_PAL_strcmp(token, SSE_PASSTHROUGHVR_STR) == 0)
                    *v++ = 6;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 26: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_AGILEMIX_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_STICKYMIX_STR) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_FIXEDMIX_STR) == 0)
                    *v++ = 3;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 27: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_SINGLECHANNELS_NAME) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_MULTICHANNELMODE_NAME) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_COMBINEDMODE_STR) == 0)
                    *v++ = 3;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 28: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_HARDLIMIT_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_LOOKAHEADLIMIT_STR) == 0)
                    *v++ = 2;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 30: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_HFETIME_STR) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_HFEFREQ_STR) == 0)
                    *v++ = 1;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 31: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_GAINONLY_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_GAINANDSHAPE_STR) == 0)
                    *v++ = 2;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 23: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_METHODB_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_METHODCC_STR) == 0)
                    *v++ = 2;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 22: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_DELAYSUM_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_FILTERSUM_STR) == 0)
                    *v++ = 2;
                else if (StarRec_PAL_strcmp(token, SSE_ADAPT_BEAM1_NAME) == 0)
                    *v++ = 3;
                else if (StarRec_PAL_strcmp(token, SSE_ADAPTBEAM2_STR) == 0)
                    *v++ = 4;
                else if (StarRec_PAL_strcmp(token, SSE_DUALMICFIX_STR) == 0)
                    *v++ = 5;
                else if (StarRec_PAL_strcmp(token, SSE_DUALMICADAPT1_STR) == 0)
                    *v++ = 6;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 21: {
                int *v = (int *)out;

                if (StarRec_PAL_strcmp(token, SSE_ACOUSTIC_ECHO_POS1_STR) == 0)
                    *v++ = 1;
                else if (StarRec_PAL_strcmp(token, SSE_ACOUSTICECHO_POS2_STRING) == 0)
                    *v++ = 2;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            case 29: {
                int *v = (int *)out;

                if (n == 1)
                    *v = 0;
                if (StarRec_PAL_strcmp(token, SSE_NOINPUT_STR) == 0)
                    *v |= 1;
                else if (StarRec_PAL_strcmp(token, SSE_INPUT0_STR) == 0)
                    *v |= 2;
                else if (StarRec_PAL_strcmp(token, SSE_INPUT1_STR) == 0)
                    *v |= 4;
                else if (StarRec_PAL_strcmp(token, SSE_INPUT2_STR) == 0)
                    *v |= 8;
                else if (StarRec_PAL_strcmp(token, SSE_INPUT3_STR) == 0)
                    *v |= 16;
                else
                    ret = 0x10f;
                out = (char *)v;
                break;
            }
            default:
                ret = 0x117;
                break;
            }
        }
        if (ret != 0)
            break;
    }
    if (elem == 9) {
        max /= 2;
        n /= 2;
        if (!real) {
            ret = 0x110;
            n++;
        }
    }
    if (elem == 29)
        n = 1;
    *size = n * table_lookup(elem);
    if (ret == 0 && buf == 0)
        ret = 0x119a;
    if (ret == 0 && n > max)
        ret = 0x10e;
    if (count != 0)
        *count = n;
    return ret;
}
