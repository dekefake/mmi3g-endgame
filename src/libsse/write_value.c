#include "sse.h"
#include "value_names.h"
#include "value_text.h"

extern char *StarRec_PAL_strcat(char *dst, const char *src);
extern char *StarRec_PAL_strcpy(char *dst, const char *src);
extern unsigned int StarRec_PAL_strlen(const char *s);
extern char *int_print_hex_string(char *out, unsigned int value, int is_signed);
extern char *byte_to_hex(char *out, unsigned char value);
extern void format_list(const void *o, unsigned short flag, char *buf);

typedef struct {
    int a, b;
    short c, d;
} Pair;

#define PUT \
    len = StarRec_PAL_strlen(buf); \
    if (dst != 0 && len <= cap) \
        StarRec_PAL_strcpy(dst, buf);
#define JOIN \
    if (dst != 0 && len <= cap) { \
        StarRec_PAL_strcat(dst, g_space); \
        StarRec_PAL_strcat(dst, buf); \
    }
#define LIST(T, S) \
    int_print_hex_string(buf, *(const T *)data, S); \
    PUT \
    for (i = 1; i < n; i++) { \
        int_print_hex_string(buf, ((const T *)data)[i], S); \
        len += StarRec_PAL_strlen(buf) + 1; \
        JOIN \
    }
#define FLAG(bit, name) \
    if (v & bit) { \
        if (StarRec_PAL_strlen(buf) != 0) \
            StarRec_PAL_strcat(buf, g_bar); \
        StarRec_PAL_strcat(buf, name); \
    }

int write_value(const void *data, int type, int n, char *dst, int *plen, unsigned short flag)
{
    char buf[128];
    int ret = 0;
    int cap;
    int len = 0;
    const char *text = 0;
    int i;

    if (data == 0 || plen == 0)
        return 0x101;
    if (dst == 0) {
        if (type == 18)
            *plen = n * 2 + 1;
        else if (type == 25)
            *plen = n;
        else if (type <= 31)
            *plen = n * (g_value_widths[type] + 1);
        else
            *plen = 0;
        return 0x119a;
    }
    cap = *plen - 1;
    if (dst != 0 && cap >= 0)
        *dst = 0;
    switch (type) {
    case 0:
        LIST(signed char, 1)
        break;
    case 1:
        LIST(unsigned char, 0)
        break;
    case 2:
        LIST(short, 1)
        break;
    case 3:
        LIST(unsigned short, 0)
        break;
    case 4:
        LIST(int, 1)
        break;
    case 5:
        LIST(unsigned int, 0)
        break;
    case 15:
        format_list(data, flag, buf);
        PUT
        break;
    case 16: {
        const Pair *const p = data;

        int_print_hex_string(buf, p->a, 0);
        StarRec_PAL_strcat(buf, g_space);
        int_print_hex_string(buf + StarRec_PAL_strlen(buf), p->b, 0);
        StarRec_PAL_strcat(buf, g_space);
        int_print_hex_string(buf + StarRec_PAL_strlen(buf), p->c, 1);
        StarRec_PAL_strcat(buf, g_space);
        int_print_hex_string(buf + StarRec_PAL_strlen(buf), p->d, 1);
        PUT
        break;
    }
    case 17:
        byte_to_hex(buf, *(const unsigned char *)data);
        PUT
        for (i = 1; i < n; i++) {
            byte_to_hex(buf, ((const unsigned char *)data)[i]);
            len += StarRec_PAL_strlen(buf) + 1;
            JOIN
        }
        break;
    case 18:
        len = n * 2;
        if (dst != 0 && len <= cap) {
            const unsigned char *src = data;
            char *p = dst;
            int k;

            for (k = 0; k < n; k++) {
                byte_to_hex(p, src[k]);
                p += 2;
            }
        }
        break;
    case 25:
        len = n - 1;
        if (dst != 0 && len <= cap) {
            StarRec_PAL_strncpy(dst, data, len);
            dst[len] = 0;
        }
        break;
    case 19:
        switch (*(const unsigned *)data) {
        case 2:
            text = SSE_ON_STR;
            break;
        case 1:
            text = SSE_OFF_STR;
            break;
        case 3:
            text = SSE_DISABLED_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 20:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_HANDSFREE_STR;
            break;
        case 2:
            text = SSE_VOICERECOG_STR;
            break;
        case 4:
            text = SSE_PASSTHROUGH_STR;
            break;
        case 5:
            text = SSE_PASSTHROUGHHF_STR;
            break;
        case 6:
            text = SSE_PASSTHROUGHVR_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 21:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_ACOUSTIC_ECHO_POS1_STR;
            break;
        case 2:
            text = SSE_ACOUSTICECHO_POS2_STRING;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 22:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_DELAYSUM_STR;
            break;
        case 2:
            text = SSE_FILTERSUM_STR;
            break;
        case 3:
            text = SSE_ADAPT_BEAM1_NAME;
            break;
        case 4:
            text = SSE_ADAPTBEAM2_STR;
            break;
        case 5:
            text = SSE_DUALMICFIX_STR;
            break;
        case 6:
            text = SSE_DUALMICADAPT1_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 23:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_METHODB_STR;
            break;
        case 2:
            text = SSE_METHODCC_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 26:
        switch (*(const unsigned *)data) {
        case 2:
            text = SSE_STICKYMIX_STR;
            break;
        case 1:
            text = SSE_AGILEMIX_STR;
            break;
        case 3:
            text = SSE_FIXEDMIX_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 27:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_SINGLECHANNELS_NAME;
            break;
        case 2:
            text = SSE_MULTICHANNELMODE_NAME;
            break;
        case 3:
            text = SSE_COMBINEDMODE_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 28:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_HARDLIMIT_STR;
            break;
        case 2:
            text = SSE_LOOKAHEADLIMIT_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 30:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_HFEFREQ_STR;
            break;
        case 2:
            text = SSE_HFETIME_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 31:
        switch (*(const unsigned *)data) {
        case 1:
            text = SSE_GAINONLY_STR;
            break;
        case 2:
            text = SSE_GAINANDSHAPE_STR;
            break;
        default:
            text = g_unknown_value;
        }
        break;
    case 24:
        text = g_unknown_value;
        break;
    case 29: {
        const int v = *(const int *)data;

        if (v == 0)
            text = g_unknown_value;
        else if (v == 1)
            text = SSE_NOINPUT_STR;
        else {
            buf[0] = 0;
            if (v & 2)
                StarRec_PAL_strcat(buf, SSE_INPUT0_STR);
            FLAG(4, SSE_INPUT1_STR)
            FLAG(8, SSE_INPUT2_STR)
            FLAG(16, SSE_INPUT3_STR)
            PUT
        }
        break;
    }
    default:
        ret = 0x117;
    }
    if (text != 0) {
        len = StarRec_PAL_strlen(text);
        if (dst != 0 && len <= cap)
            StarRec_PAL_strcpy(dst, text);
    }
    if (ret == 0) {
        if (len > cap)
            ret = 0x10e;
        *plen = len + 1;
    }
    return ret;
}
