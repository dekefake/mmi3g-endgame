/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "starrec.h"

void *memset(void *p, int c, unsigned int size);
int StarRec_PAL_strcspn(const char *s, const char *set);
int Rps_AppendParam(char *text, unsigned int size, struct RpsItem *param) __asm__("FUN_08104684");
void Rps_Concat(struct Rps *rps, const char *text, ...) __asm__("FUN_081047b4");
int Rps_GetParams(struct Rps *rps, char *text, unsigned int size) __asm__("FUN_08104878");

int Rps_GetParams(struct Rps *rps, char *text, unsigned int size)
{
    const char *p = text;
    char *item = internStarRec_PAL_calloc(size + 1, 1);
    char *list = internStarRec_PAL_calloc(size + 1, 1);
    struct RpsItem *param;
    int err;

    if (list == 0 || item == 0) {
        StarRec_PAL_strcpy(rps->buf, "cannot allocate memory for temporary use");
        internStarRec_PAL_free(list);
        internStarRec_PAL_free(item);
        return -5;
    }
    list[0] = 0;
    item[0] = 0;
    while (Rps_IsSpace(*p))
        p++;
    if (StarRec_PAL_strlen(p) == 0) {
        int i;

        for (i = 0; i < rps->count; i++) {
            struct RpsItem *param = &rps->items[i];
            int err;
            if ((param->type & 0x50000100) == 0 && Rps_SameName(param->name, param->name)) {
                err = Rps_AppendParam(item, size, param);
                if (err != 0 && err != -4) {
                    StarRec_PAL_strcpy(rps->buf, "unknown parameter type");
                    internStarRec_PAL_free(list);
                    internStarRec_PAL_free(item);
                    return -2;
                }
                if (err == -4 || StarRec_PAL_strlen(list) + StarRec_PAL_strlen(item) > size) {
                    StarRec_PAL_strcpy(rps->buf, "size of parameter field exceeded");
                    internStarRec_PAL_free(list);
                    internStarRec_PAL_free(item);
                    return -4;
                }
                StarRec_PAL_strcat(list, item);
            }
        }
    } else {
        char name[256] = "";
        int i;

        if (*p == 0) {
            StarRec_PAL_strcpy(rps->buf, "no DSR parameter specified");
            internStarRec_PAL_free(list);
            internStarRec_PAL_free(item);
            return -2;
        }
        for (i = 0; i < rps->count; i++)
            rps->items[i].f16 = 0;
        while (*p != 0) {
            int n = StarRec_PAL_strcspn(p, " \t,");
            char c;

            if (n < 1 || n > 255) {
                StarRec_PAL_strcpy(rps->buf, "parameter invalid name string length");
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -2;
            }
            StarRec_PAL_strncpy(name, p, n);
            name[n] = 0;
            p += n;
            for (i = StarRec_PAL_strlen(name) - 1; i >= 0; i--) {
                if (Rps_IsSpace(name[i]))
                    name[i] = 0;
            }
            while (c = *p, Rps_IsSpace(c))
                p++;
            if (c == ',') {
                do {
                    p++;
                } while (Rps_IsSpace(*p));
            }
            param = Rps_Find(rps, name, -1);
            if (param == 0) {
                Rps_Concat(rps, "invalid parameter name: \"", name, "\"", 0);
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -6;
            }
            if (param->f16 != 0) {
                StarRec_PAL_strcpy(rps->buf, "parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                StarRec_PAL_strcat(rps->buf, " multiple defined");
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -3;
            }
            param->f16 = 1;
            if (((unsigned int)param->type >> 30) & 1) {
                StarRec_PAL_strcpy(rps->buf, "parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                StarRec_PAL_strcat(rps->buf, " is defined write-only");
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -6;
            }
            err = Rps_AppendParam(item, size, param);
            if (err != 0 && err != -4) {
                StarRec_PAL_strcpy(rps->buf, "unknown parameter type at parameter ");
                StarRec_PAL_strcat(rps->buf, name);
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -2;
            }
            if (err == -4 || StarRec_PAL_strlen(list) + StarRec_PAL_strlen(item) > size) {
                StarRec_PAL_strcpy(rps->buf, "size of parameter field exceeded");
                internStarRec_PAL_free(list);
                internStarRec_PAL_free(item);
                return -4;
            }
            StarRec_PAL_strcat(list, item);
        }
    }
    list[StarRec_PAL_strlen(list) - 1] = 0;
    StarRec_PAL_strcpy(text, list);
    internStarRec_PAL_free(list);
    internStarRec_PAL_free(item);
    return 0;
}
