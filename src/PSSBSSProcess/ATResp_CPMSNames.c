/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CPMSNames(struct GRemoteCtrl *grc) __asm__("FUN_0811a760");

const char *sms_storageNames[] __asm__("d_083b0c24") = {
    "SM", "ME", "MT",
    "\r\n+CIND: (\"rssi\",(0-5,99)),(\"message\",(0,1)),(\"smsfull\",(0,1)),(\"tel_standalone\",(0,1)),(\"pin_retries\",(0-3,99)),(\"s_contact\",(0,1))\r\nOK\r\n"
};

void ATResp_CPMSNames(struct GRemoteCtrl *grc)
{
    char buf[40];
    const char *const *names = sms_storageNames;

    GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CPMS: \"%s\",\"%s\",\"%s\"\r\nOK\r\n",
        names[grc->data.sms[0].storage],
                                                     names[grc->data.sms[1].storage],
                                                     names[grc->data.sms[2].storage]));
}
