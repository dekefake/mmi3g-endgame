/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0881f628 _GLOBAL__I_constructorTrace=0x0881f60c _Z41__static_initialization_and_destruction_0ii=0x0881f4c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 activateInstanceTrace=0x09cfc84c constructorTrace=0x09cfc864 destructorTrace=0x09cfc858 instanceActiveTrace=0x09cfc840 mutex=0x09cfc834 textString=0x09cfc83c */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBMutex.h"

extern const char constructorTraceName[] __asm__("s_096576c8");
extern const char destructorTraceName[] __asm__("s_0965770c");
extern const char activateInstanceTraceName[] __asm__("s_0965774c");
extern const char instanceActiveTraceName[] __asm__("s_09657794");
extern const char textText[] __asm__("s_0965759c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo activateInstanceTrace(activateInstanceTraceName);
CHBTraceInfo instanceActiveTrace(instanceActiveTraceName);
CHBString textString(textText);
CHBMutex mutex;
