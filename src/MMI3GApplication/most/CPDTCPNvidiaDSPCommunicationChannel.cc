/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo writeInfo __asm__("d_09cf673c");
extern const CHBTraceInfo readInfo __asm__("d_09cf6748");

class CNvidiaDSPInput;

class CPDTCPNvidiaDSPCommunicationChannel {
public:
    int write(const void *data, unsigned char size) __asm__("FUN_08739e6c");
    int read(CNvidiaDSPInput &input) __asm__("FUN_08739ecc");
};

int CPDTCPNvidiaDSPCommunicationChannel::write(const void *, unsigned char)
{
    for (;;) {
        CHBTrace trace(&writeInfo);
        char message[8];
        return 0;
    }
}

int CPDTCPNvidiaDSPCommunicationChannel::read(CNvidiaDSPInput &)
{
    for (;;) {
        CHBTrace trace(&readInfo);
        char message[532];
        return 0;
    }
}
