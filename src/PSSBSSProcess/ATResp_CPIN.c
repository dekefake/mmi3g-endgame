/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATMap {
    int key;
    const char *str;
};

const char *AT_MapLookup(const struct ATMap *m, int key) __asm__("FUN_08119898");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
void ATResp_CTELCheck(struct GRemoteCtrl *grc) __asm__("FUN_0811b044");

int ATResp_CPIN(struct GRemoteCtrl *grc) __asm__("FUN_0811b078");

const struct ATMap at_cpinStates[] __asm__("d_08307e58") = {
    { 2, "READY" },
    { 1, "SIM PROCESS" },
    { 3, "SIM PIN" },
    { 4, "SIM PIN2" },
    { 5, "SIM PUK" },
    { 6, "SIM PUK2" },
    { 7, "SIM PUK BLOCKED" },
    { 8, "SIM PUK2 BLOCKED" },
    { 10, "INSERT CARD" },
    { 11, "SIM NOT FUNCT" },
    { 9, "SIM BUSY" },
    { 0, "SIM BUSY" },
    { 0 },
};

int ATResp_CPIN(struct GRemoteCtrl *grc)
{
    char buf[40];
    int st = grc->data.f310;
    const char *s;

    if (st == 10 && grc->data.f308 == 3) {
        grc->data.f308 = st;
        ATResp_CTELCheck(grc);
    }
    if (st == 0xff)
        st = 0;
    if (st != 2) {
        grc->data.smsNew.index = 0;
        grc->data.f8e98 = 1;
    }
    s = AT_MapLookup(at_cpinStates, st);
    if (s != 0)
        GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CPIN: %s\r\n", s));
    return 1;
}
