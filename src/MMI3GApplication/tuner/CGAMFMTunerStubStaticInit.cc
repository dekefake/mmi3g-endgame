/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x083650e8 _GLOBAL__I_textString=0x083650cc _Z41__static_initialization_and_destruction_0ii=0x08364fcc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 profileTrace=0x09cd90d0 requestOptionalTrace=0x09cd90f4 textString=0x09cd9100 updateActiveStationTrace=0x09cd90e8 updateStationListFMDynamicTrace=0x09cd90dc */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_0949438c");
extern const char requestOptionalTraceName[] __asm__("s_09494390");
extern const char updateActiveStationTraceName[] __asm__("s_094943cc");
extern const char updateStationListFMDynamicTraceName[] __asm__("s_0949440c");
extern const char profileTraceName[] __asm__("s_09494454");

CHBString textString(textText);
CHBTraceInfo requestOptionalTrace(requestOptionalTraceName);
CHBTraceInfo updateActiveStationTrace(updateActiveStationTraceName);
CHBTraceInfo updateStationListFMDynamicTrace(updateStationListFMDynamicTraceName);
CHBTraceInfo profileTrace(profileTraceName);
