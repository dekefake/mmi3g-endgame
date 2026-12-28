/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATSms {
    int f0;
    int index;
    int stat;
    char addr[41];
    char pdu[1];
};

int StarRec_PAL_sscanf(const char *s, const char *fmt, ...) __asm__("StarRec_PAL_sscanf");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");

void ATResp_CMGP(struct GRemoteCtrl *grc, struct ATSms *m) __asm__("FUN_0811a578");

void ATResp_CMGP(struct GRemoteCtrl *grc, struct ATSms *m)
{
    char buf[400];
    char addr[84];
    unsigned int sca = 0;
    unsigned int len = 0;

    if (m != 0 && grc->cfg.fcc >= 200) {
        if (StarRec_PAL_strlen(m->pdu) > 2) {
            buf[0] = m->pdu[0];
            buf[1] = m->pdu[1];
            buf[2] = 0;
            StarRec_PAL_sscanf(buf, "%02X", &sca);
            len = StarRec_PAL_strlen(m->pdu) / 2 - sca - 1;
        }
        AT_HexEncode(addr, m->addr);
        GRemoteCtrl_Write(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CMGP: %u,%u,\"%s\",%u\r\n%s\r\n", m->index, m->stat,
            addr, len, m->pdu), 1);
    }
}
