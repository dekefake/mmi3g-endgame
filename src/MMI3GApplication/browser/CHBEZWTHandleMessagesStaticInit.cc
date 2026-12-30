/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_hMTrace=0x083b369c _GLOBAL__I_hMTrace=0x083b3680 _Z41__static_initialization_and_destruction_0ii=0x083b281c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkAndSetCurrentPanelTrace=0x09cd9990 hMTrace=0x09cd999c handleMSGTrace=0x09cd9984 handleMSGTrace2=0x09cd9960 initMsgTrace=0x09cd9978 keyMsgTrace=0x09cd996c */
#include "CHBTraceInfo.h"

extern const char hMTraceName[] __asm__("s_094ee2e4");
extern const char checkAndSetCurrentPanelTraceName[] __asm__("s_094ee310");
extern const char handleMSGTraceName[] __asm__("s_094ee354");
extern const char initMsgTraceName[] __asm__("s_094ee388");
extern const char keyMsgTraceName[] __asm__("s_094ee3bc");
extern const char handleMSGTraceName2[] __asm__("s_094ee3f0");

CHBTraceInfo hMTrace(hMTraceName);
CHBTraceInfo checkAndSetCurrentPanelTrace(checkAndSetCurrentPanelTraceName);
CHBTraceInfo handleMSGTrace(handleMSGTraceName);
CHBTraceInfo initMsgTrace(initMsgTraceName);
CHBTraceInfo keyMsgTrace(keyMsgTraceName);
CHBTraceInfo handleMSGTrace2(handleMSGTraceName2);
