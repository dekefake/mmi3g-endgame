/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATSmsc {
    int type;
    char number[1];
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");

void ATResp_CSCA(struct GRemoteCtrl *grc, const struct ATSmsc *sc) __asm__("FUN_0811ae88");

void ATResp_CSCA(struct GRemoteCtrl *grc, const struct ATSmsc *sc)
{
    char hex[164];
    char buf[192];

    if (grc->cfg.f80 != 0) {
        AT_HexEncode(hex, sc->number);
        StarRec_PAL_sprintf(buf, "\r\n+CSCA: \"%s\",%d", hex, sc->type);
        GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_strlen(buf));
    }
}
