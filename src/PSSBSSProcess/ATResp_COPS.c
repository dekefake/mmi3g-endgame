/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int GRemoteCtrl_GetF9c(struct GRemoteCtrl *grc) __asm__("FUN_08107690");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_COPS(struct GRemoteCtrl *grc) __asm__("FUN_08119604");

void ATResp_COPS(struct GRemoteCtrl *grc)
{
    char buf[80];
    char hex[56];
    const char *name;

    if (GRemoteCtrl_GetF9c(grc) != 0) {
        switch (grc->data.f308) {
        case 3:
        case 7:
        case 10:
            name = grc->data.oper.name;
            if (StarRec_PAL_strcmp("UNDEFINED", name) == 0)
                name = "";
            AT_HexEncode(hex, name);
            GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^COPS: %u,0,\"%s\"\r\n", grc->data.selectMode,
                hex));
            break;
        }
    }
}
