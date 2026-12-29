/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08969f94 _GLOBAL__I_constructorTrace=0x08969f78 _Z41__static_initialization_and_destruction_0ii=0x08969df0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 connectDeviceTrace=0x09d058a4 constructorTrace=0x09d058c8 disconnectDeviceTrace=0x09d05898 downloadFinishedTrace=0x09d058bc namesResolvedTrace=0x09d05880 resolveNamesTrace=0x09d0588c startDownloadTrace=0x09d058b0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096eda64");
extern const char downloadFinishedTraceName[] __asm__("s_096edab0");
extern const char startDownloadTraceName[] __asm__("s_096edaf4");
extern const char connectDeviceTraceName[] __asm__("s_096edb34");
extern const char disconnectDeviceTraceName[] __asm__("s_096edb74");
extern const char resolveNamesTraceName[] __asm__("s_096edbb8");
extern const char namesResolvedTraceName[] __asm__("s_096edbf8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo downloadFinishedTrace(downloadFinishedTraceName);
CHBTraceInfo startDownloadTrace(startDownloadTraceName);
CHBTraceInfo connectDeviceTrace(connectDeviceTraceName);
CHBTraceInfo disconnectDeviceTrace(disconnectDeviceTraceName);
CHBTraceInfo resolveNamesTrace(resolveNamesTraceName);
CHBTraceInfo namesResolvedTrace(namesResolvedTraceName);
