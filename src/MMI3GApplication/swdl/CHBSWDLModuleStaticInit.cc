/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f9dfb0 _GLOBAL__I_constructorTrace=0x08f9df94 _Z41__static_initialization_and_destruction_0ii=0x08f9dd14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addDataObjectTrace=0x09d777e4 clearDataListTrace=0x09d77790 constructorTrace=0x09d7782c destructorTrace=0x09d77820 getDataObjectCountTrace=0x09d777a8 getDataObjectTrace=0x09d7779c getDevicePointerTrace=0x09d777b4 getIdentifierTrace=0x09d777d8 getIndexTrace=0x09d777c0 getModuleTypeTrace=0x09d777cc setDevicePointerTrace=0x09d777f0 setIdentifierTrace=0x09d77814 setIndexTrace=0x09d777fc setTypeTrace=0x09d77808 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09948310");
extern const char destructorTraceName[] __asm__("s_09948348");
extern const char setIdentifierTraceName[] __asm__("s_09948380");
extern const char setTypeTraceName[] __asm__("s_099483bc");
extern const char setIndexTraceName[] __asm__("s_099483f0");
extern const char setDevicePointerTraceName[] __asm__("s_09948428");
extern const char addDataObjectTraceName[] __asm__("s_09948468");
extern const char getIdentifierTraceName[] __asm__("s_099484a4");
extern const char getModuleTypeTraceName[] __asm__("s_099484e0");
extern const char getIndexTraceName[] __asm__("s_0994851c");
extern const char getDevicePointerTraceName[] __asm__("s_09948554");
extern const char getDataObjectCountTraceName[] __asm__("s_09948594");
extern const char getDataObjectTraceName[] __asm__("s_099485d4");
extern const char clearDataListTraceName[] __asm__("s_09948610");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo setIdentifierTrace(setIdentifierTraceName);
CHBTraceInfo setTypeTrace(setTypeTraceName);
CHBTraceInfo setIndexTrace(setIndexTraceName);
CHBTraceInfo setDevicePointerTrace(setDevicePointerTraceName);
CHBTraceInfo addDataObjectTrace(addDataObjectTraceName);
CHBTraceInfo getIdentifierTrace(getIdentifierTraceName);
CHBTraceInfo getModuleTypeTrace(getModuleTypeTraceName);
CHBTraceInfo getIndexTrace(getIndexTraceName);
CHBTraceInfo getDevicePointerTrace(getDevicePointerTraceName);
CHBTraceInfo getDataObjectCountTrace(getDataObjectCountTraceName);
CHBTraceInfo getDataObjectTrace(getDataObjectTraceName);
CHBTraceInfo clearDataListTrace(clearDataListTraceName);
