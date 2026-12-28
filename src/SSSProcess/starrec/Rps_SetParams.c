/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
extern const char rps_off[], rps_on[];
#include "starrec.h"

extern const short *_Tolotab;

void *memset(void *p, int c, unsigned int size);
int StarRec_PAL_strcspn(const char *s, const char *set);
int dezstr2int(const char *text);
unsigned int hexstr2uint(const char *text);
int Rps_CopyText(void *value, const char *text, int len) __asm__("FUN_08104598");
void Rps_Concat(struct Rps *rps, const char *text, ...) __asm__("FUN_081047b4");
int Rps_SetParams(struct Rps *rps, const char *text) __asm__("FUN_08104c0c");

int Rps_SetParams(struct Rps *rps, const char *text)
{
    struct RpsItem *param;
    char *pos;
    int len;
    int i;
    char c;
    char *end;

    while (c = *text, Rps_IsSpace(c))
        text++;
    if (c == 0) {
        StarRec_PAL_strcpy(rps->buf, "no DSR parameter specified");
        return -2;
    }
    for (i = 0; i < rps->count; i++)
        rps->items[i].f16 = 0;
    while (*text != 0) {
        char name[256] = "";
        char value[256] = "";
        int err;
        unsigned char last;

        pos = 0;
        len = StarRec_PAL_strcspn(text, " \t=\r");
        if (len < 1 || len > 255) {
            StarRec_PAL_strcpy(rps->buf, "parameter invalid name string length");
            return -2;
        }
        StarRec_PAL_strncpy(name, text, len);
        name[len] = 0;
        text += len;
        while (c = *text, Rps_IsSpace(c))
            text++;
        text++;
        if (c != '=') {
            StarRec_PAL_strcpy(rps->buf, "format character '=' near parameter ");
            StarRec_PAL_strcat(rps->buf, name);
            StarRec_PAL_strcat(rps->buf, " not found");
            return -2;
        }
        while (Rps_IsSpace(*text))
            text++;
        param = Rps_Find(rps, name, -1);
        if (param == 0) {
            Rps_Concat(rps, "invalid parameter name: \"", name, "\"", 0);
            return -6;
        }
        if (param->f16 != 0) {
            StarRec_PAL_strcpy(rps->buf, "parameter ");
            StarRec_PAL_strcat(rps->buf, name);
            StarRec_PAL_strcat(rps->buf, " multiple defined");
            return -3;
        }
        param->f16 = 1;
        pos = (char *)text;
        i = StarRec_PAL_strcspn(text, ",");
        text += i;
        len = i;
        if (StarRec_PAL_strlen(text) != 0)
            text++;
        while (Rps_IsSpace(*text))
            text++;
        end = pos + i - 1;
        while (i > 0 && (last = *end--, Rps_IsSpace(last))) {
            len--;
            i--;
        }
        if ((param->type & 0xff) != 7) {
            if ((unsigned int)len > 255) {
                StarRec_PAL_strcpy(rps->buf, "parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                StarRec_PAL_strcat(rps->buf, "invalid value string length");
                return -2;
            }
            pos = StarRec_PAL_strncpy(value, pos, len);
            pos[len] = 0;
        }
        if (param != 0) {
            if (((unsigned int)param->type >> 29) & 1) {
                StarRec_PAL_strcpy(rps->buf, "parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                StarRec_PAL_strcat(rps->buf, " is defined read-only");
                return -6;
            }
            switch (param->type & 0xff) {
            case 0:
                break;
            case 1:
                StarRec_PAL_strcpy(param->value, pos);
                break;
            case 7:
                err = Rps_CopyText(param->value, pos, len);
                if (err != 0) {
                    char *buf = StarRec_PAL_strcpy(rps->buf, "parameter error: ");

                    StarRec_PAL_strcat(buf, err == -5 ? "out of heap memory" : "unknown error with parameter");
                    return -6;
                }
                break;
            case 2:
                *(int *)param->value = dezstr2int(pos);
                break;
            case 3:
                {
                    unsigned int *dst = (unsigned int *)param->value;

                    *dst = hexstr2uint(pos);
                }
                break;
            case 6:
                *(unsigned short *)param->value = hexstr2uint(pos);
                break;
            case 5:
                *(unsigned char *)param->value = hexstr2uint(pos);
                break;
            case 4:
                for (i = 0; pos[i] != 0; i++)
                    pos[i] = _Tolotab[pos[i]];
                if (StarRec_PAL_strcmp(pos, rps_on) == 0) {
                    *(int *)param->value = 1;
                } else if (StarRec_PAL_strcmp(pos, rps_off) == 0) {
                    *(int *)param->value = 0;
                } else if (StarRec_PAL_strcmp(pos, "") != 0) {
                    StarRec_PAL_strcpy(rps->buf, "illegal value ");
                    StarRec_PAL_strcat(rps->buf, pos);
                    StarRec_PAL_strcat(rps->buf, " for parameter ");
                    StarRec_PAL_strcat(rps->buf, name);
                    return -2;
                }
                break;
            case 8:
                for (i = 0; pos[i] != 0; i++)
                    pos[i] = _Tolotab[pos[i]];
                if (StarRec_PAL_strcmp(pos, rps_off) == 0) {
                    *(int *)param->value = 0;
                } else {
                    StarRec_PAL_strcpy(rps->buf, "illegal value ");
                    StarRec_PAL_strcat(rps->buf, pos);
                    StarRec_PAL_strcat(rps->buf, " for parameter ");
                    StarRec_PAL_strcat(rps->buf, name);
                    return -2;
                }
                break;
            default:
                StarRec_PAL_strcpy(rps->buf, "format error at parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                return -2;
            }
        }
    }
    return 0;
}
