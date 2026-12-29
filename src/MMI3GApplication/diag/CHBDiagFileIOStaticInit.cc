/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openTrace=0x086f5edc _GLOBAL__I_openTrace=0x086f5ec0 _Z41__static_initialization_and_destruction_0ii=0x086f5cb4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeTrace=0x09cf5bd8 deleteTrace=0x09cf5c2c file_sizeTrace=0x09cf5c20 getDirTrace=0x09cf5be4 getSizeTrace=0x09cf5bfc isDirectoryTrace=0x09cf5c08 openTrace=0x09cf5c44 readTrace=0x09cf5c38 removeDirTrace=0x09cf5bf0 seekTrace=0x09cf5c14 writeTrace=0x09cf5bcc */
#include "CHBTraceInfo.h"

extern const char openTraceName[] __asm__("s_095d23a8");
extern const char readTraceName[] __asm__("s_095d23d0");
extern const char deleteTraceName[] __asm__("s_095d23f8");
extern const char file_sizeTraceName[] __asm__("s_095d2420");
extern const char seekTraceName[] __asm__("s_095d244c");
extern const char isDirectoryTraceName[] __asm__("s_095d2474");
extern const char getSizeTraceName[] __asm__("s_095d24a0");
extern const char removeDirTraceName[] __asm__("s_095d24c8");
extern const char getDirTraceName[] __asm__("s_095d24f4");
extern const char closeTraceName[] __asm__("s_095d251c");
extern const char writeTraceName[] __asm__("s_095d2544");

CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo deleteTrace(deleteTraceName);
CHBTraceInfo file_sizeTrace(file_sizeTraceName);
CHBTraceInfo seekTrace(seekTraceName);
CHBTraceInfo isDirectoryTrace(isDirectoryTraceName);
CHBTraceInfo getSizeTrace(getSizeTraceName);
CHBTraceInfo removeDirTrace(removeDirTraceName);
CHBTraceInfo getDirTrace(getDirTraceName);
CHBTraceInfo closeTrace(closeTraceName);
CHBTraceInfo writeTrace(writeTraceName);
