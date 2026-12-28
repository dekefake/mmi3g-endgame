/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATMap {
    int key;
    const char *str;
};

const char *AT_MapLookup(const struct ATMap *m, int key) __asm__("FUN_08119898");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

#define STR_COMMA ","
#define STR_CLOSE ")"

int ATResp_CPBSTest(struct GRemoteCtrl *grc, const int *list, int n) __asm__("FUN_08119980");

const struct ATMap at_pbStorages[] __asm__("d_08307df0") = {
    { 0, "LD" },
    { 1, "RC" },
    { 2, "MC" },
    { 3, "MT" },
    { 4, "SM" },
    { 5, "ME" },
    { 6, "DC" },
    { 7, "AC" },
    { 9, "LDME" },
    { 10, "MCME" },
    { 11, "RCME" },
    { 12, "MU" },
    { 0 },
};

int ATResp_CPBSTest(struct GRemoteCtrl *grc, const int *list, int n)
{
    char tmp[12];
    char buf[80];
    int i;
    const char *s;

    if (list == 0)
        n = 0;
    StarRec_PAL_sprintf(buf, "\r\n+CPBS: (");
    for (i = 0; i < n; i++) {
        s = AT_MapLookup(at_pbStorages, list[i]);
        if (s != 0) {
            if (i > 0)
                StarRec_PAL_strcat(buf, STR_COMMA);
            StarRec_PAL_sprintf(tmp, "\"%s\"", s);
            StarRec_PAL_strcat(buf, tmp);
        }
    }
    StarRec_PAL_strcat(buf, STR_CLOSE);
    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_strlen(buf));
}
