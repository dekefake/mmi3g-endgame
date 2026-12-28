/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATUssd {
    unsigned int status;
    char text[1];
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");

#define STR_QUOTE "\""

int ATResp_CUSD(struct GRemoteCtrl *grc, const struct ATUssd *u, int err) __asm__("FUN_0811acbc");

int ATResp_CUSD(struct GRemoteCtrl *grc, const struct ATUssd *u, int err)
{
    char buf[388];
    int n;

    n = StarRec_PAL_sprintf(buf, "\r\n+CUSD: %u", u->status);
    if (u->text[0] != 0) {
        StarRec_PAL_strcpy(buf + n, ",\"");
        n += 2;
        AT_HexEncode(buf + n, u->text);
        StarRec_PAL_strcat(buf, STR_QUOTE);
    }
    if (err != 0)
        StarRec_PAL_strcat(buf, "\r\nERROR\r\n");
    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_strlen(buf));
}
