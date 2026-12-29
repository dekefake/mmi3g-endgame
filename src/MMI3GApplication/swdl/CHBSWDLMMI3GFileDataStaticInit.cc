/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f9dab4 _GLOBAL__I_constructorTrace=0x08f9da98 _Z41__static_initialization_and_destruction_0ii=0x08f9d7f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeSourceTrace=0x09d776c0 constructorTrace=0x09d77768 destructorTrace=0x09d7775c getByteSizeTrace=0x09d77744 getFullPathTrace=0x09d776fc getIndexInModuleTrace=0x09d776d8 getModuleTrace=0x09d776f0 getNameTrace=0x09d77720 getProjectPathTrace=0x09d77708 getRootPathTrace=0x09d77714 getTargetAddressTrace=0x09d7772c getTargetTagTrace=0x09d77738 openSourceTrace=0x09d776cc readDataTrace=0x09d77750 setModuleTrace=0x09d776e4 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09947dd4");
extern const char destructorTraceName[] __asm__("s_09947e14");
extern const char readDataTraceName[] __asm__("s_09947e54");
extern const char getByteSizeTraceName[] __asm__("s_09947e90");
extern const char getTargetTagTraceName[] __asm__("s_09947ed0");
extern const char getTargetAddressTraceName[] __asm__("s_09947f10");
extern const char getNameTraceName[] __asm__("s_09947f54");
extern const char getRootPathTraceName[] __asm__("s_09947f90");
extern const char getProjectPathTraceName[] __asm__("s_09947fd0");
extern const char getFullPathTraceName[] __asm__("s_09948014");
extern const char getModuleTraceName[] __asm__("s_09948054");
extern const char setModuleTraceName[] __asm__("s_09948094");
extern const char getIndexInModuleTraceName[] __asm__("s_099480d4");
extern const char openSourceTraceName[] __asm__("s_09948118");
extern const char closeSourceTraceName[] __asm__("s_09948158");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo readDataTrace(readDataTraceName);
CHBTraceInfo getByteSizeTrace(getByteSizeTraceName);
CHBTraceInfo getTargetTagTrace(getTargetTagTraceName);
CHBTraceInfo getTargetAddressTrace(getTargetAddressTraceName);
CHBTraceInfo getNameTrace(getNameTraceName);
CHBTraceInfo getRootPathTrace(getRootPathTraceName);
CHBTraceInfo getProjectPathTrace(getProjectPathTraceName);
CHBTraceInfo getFullPathTrace(getFullPathTraceName);
CHBTraceInfo getModuleTrace(getModuleTraceName);
CHBTraceInfo setModuleTrace(setModuleTraceName);
CHBTraceInfo getIndexInModuleTrace(getIndexInModuleTraceName);
CHBTraceInfo openSourceTrace(openSourceTraceName);
CHBTraceInfo closeSourceTrace(closeSourceTraceName);
