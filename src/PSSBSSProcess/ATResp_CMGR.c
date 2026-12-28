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
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");

void ATResp_CMGR(struct GRemoteCtrl *grc, struct ATSms *m) __asm__("FUN_0811a3b0");

void ATResp_CMGR(struct GRemoteCtrl *grc, struct ATSms *m)
{
    char buf[400];
    unsigned int sca;
    unsigned int len;

    if (m != 0) {
        buf[0] = m->pdu[0];
        buf[1] = m->pdu[1];
        buf[2] = 0;
        StarRec_PAL_sscanf(buf, "%02X", &sca);
        len = StarRec_PAL_strlen(m->pdu) / 2 - sca - 1;
        GRemoteCtrl_Write(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CMGR: %u,%u,%u\r\n", m->index, m->stat, len), 1);
        StarRec_PAL_strcpy(buf, m->pdu);
        GRemoteCtrl_Write(grc, buf, StarRec_PAL_strlen(buf), 1);
    }
}
