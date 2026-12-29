/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "crdser.h"

extern unsigned char crdser_sdpChannel __asm__("d_083b7405");
extern struct sdp_attr crdser_sdpAttrs[3] __asm__("d_083b7408");

int crdser_listen(struct crdser *s) __asm__("FUN_082121f8");

int crdser_refs __asm__("d_083b73f4") = 0;

int crdser_listen(struct crdser *s)
{
    int ret = 0;
    int ok;

    if (s == 0)
        return 3;
    if (s->fa0 != 0 || btport_listen(s->port, &crdser_flag) != 0) {
        ret = 5;
    } else {
        if (++crdser_refs == 1) {
            unsigned char ch = crdser_flag;
            ok = 1;
            crdser_secReg.cb = bt_chConnEvent;
            crdser_secReg.ch = ch;
            crdser_secReg.flags = 1;
            if (bt_secRegister(&crdser_secReg) != 0)
                ok = 0;
            else
                crdser_moduleSetCtx(&crdser_secReg, crdser_ctx);
            if (ok) {
                unsigned char ch2 = crdser_flag;
                crdser_sdpRec.nattr = 3;
                crdser_sdpRec.attrs = crdser_sdpAttrs;
                crdser_sdpRec.f10 = 0;
                crdser_sdpChannel = ch2;
                if (sppch_sdpAdd(&crdser_sdpRec) == 0)
                    goto done;
            }
            ret = 5;
        }
done:
        s->fa0 = 1;
    }
    return ret;
}
