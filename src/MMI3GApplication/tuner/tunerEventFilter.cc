/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern CHBTraceInfo d_09cfaa54 __asm__("d_09cfaa54");
extern const char s_0962c558[] __asm__("s_0962c558");

void tunerHandleSignal(void *self) __asm__("FUN_087dda6c");

struct CTunerEventMsg {
    char pad[26];
    unsigned short code;
};

struct CTunerEventFilter {
    char pad[1272];
    int active;
    void onEvent(CTunerEventMsg *msg) __asm__("FUN_087ddac4");
};

void CTunerEventFilter::onEvent(CTunerEventMsg *msg) {
    CHBTrace tr(&d_09cfaa54);
    if (msg->code == 3234) {
        if (!active)
            tunerHandleSignal(this);
    } else {
        tr.info(s_0962c558, msg->code);
    }
}
