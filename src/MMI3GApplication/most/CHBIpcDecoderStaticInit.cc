/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x093c8ad0 _GLOBAL__I_initTrace=0x093c8ab4 _Z41__static_initialization_and_destruction_0ii=0x093c8958 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 assembleMostEventTrace=0x09da9d18 decodeMostEventTrace=0x09da9d24 initTrace=0x09da9d48 ipcProtocolDataReceivedTrace=0x09da9d0c ipcProtocolHandleTxMsgStatusTrace=0x09da9d00 writeInitResourceTrace=0x09da9d30 writeTrace=0x09da9d3c */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_09a27d20");
extern const char writeTraceName[] __asm__("s_09a27d50");
extern const char writeInitResourceTraceName[] __asm__("s_09a27d80");
extern const char decodeMostEventTraceName[] __asm__("s_09a27dbc");
extern const char assembleMostEventTraceName[] __asm__("s_09a27df8");
extern const char ipcProtocolDataReceivedTraceName[] __asm__("s_09a27e34");
extern const char ipcProtocolHandleTxMsgStatusTraceName[] __asm__("s_09a27e78");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo writeTrace(writeTraceName);
CHBTraceInfo writeInitResourceTrace(writeInitResourceTraceName);
CHBTraceInfo decodeMostEventTrace(decodeMostEventTraceName);
CHBTraceInfo assembleMostEventTrace(assembleMostEventTraceName);
CHBTraceInfo ipcProtocolDataReceivedTrace(ipcProtocolDataReceivedTraceName);
CHBTraceInfo ipcProtocolHandleTxMsgStatusTrace(ipcProtocolHandleTxMsgStatusTraceName);
