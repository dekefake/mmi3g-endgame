/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATMap {
    int key;
    const char *str;
};
const char *AT_MapLookup(const struct ATMap *m, int key) __asm__("FUN_08119898");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CTEL(struct GRemoteCtrl *grc) __asm__("FUN_081198c0");

const struct ATMap at_ctelStates[] __asm__("d_08307d88") = {
    { 0, "INIT_STARTUP" },
    { 1, "OFF" },
    { 2, "INIT_ON" },
    { 3, "READY" },
    { 4, "OFF_INITIATED" },
    { 5, "OFF_HIGHTEMP" },
    { 6, "OFF" },
    { 7, "READY_NOSIM" },
    { 8, "INIT" },
    { 9, "PHONE_NOT_FUNCT" },
    { 10, "READY_NOSIM" },
    { 11, "UNKNOWN" },
    { 0 },
};

void ATResp_CTEL(struct GRemoteCtrl *grc)
{
    char buf[40];
    int v = grc->data.fd50;
    int state = grc->data.f308;
    const char *s = AT_MapLookup(at_ctelStates, state);

    if (s != 0) {
        if (state == 7 || state == 10)
            v = 0;
        if (grc->cfg.fd0 != 0)
            v = 5;
        GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CTEL: %s,%u,%u\r\n", s, v, grc->data.f30c));
    }
}
