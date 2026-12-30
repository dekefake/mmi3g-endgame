/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12Ctemicscpapi4sendEP9GCFStructP17CtemicscpCallback=0x089eb9f4 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CscpObjectPushCtrlApi.h"

extern const CHBTraceInfo apiTrace __asm__("d_09d8356c");
extern const char sGetVCards[] __asm__("s_099e95b8");

void CscpObjectPushCtrlApi::requestVCardList()
{
    CHBString command(sGetVCards);
    GCFStruct *gcf = createGCFStruct(command.c_str());
    CHBTrace trace(&apiTrace);
    if (gcf) {
        Ctemicscpapi::send(gcf, 0);
        GCFStruct_FreeGCFStruct(gcf);
    }
}
