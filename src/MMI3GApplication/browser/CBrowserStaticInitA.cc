/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cPDBLCtrlHandler_getDataTrace=0x087d21a8 _GLOBAL__I_cPDBLCtrlHandler_getDataTrace=0x087d218c _Z41__static_initialization_and_destruction_0ii=0x087d20dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cPDBLCtrlHandler_appendDataTrace=0x09cfa4e0 cPDBLCtrlHandler_getDataTrace=0x09cfa4ec cPDBLCtrlStruct_clearTrace=0x09cfa4d4 */
#include "CHBTraceInfo.h"

extern const char cPDBLCtrlHandler_getDataTraceName[] __asm__("s_09627d80");
extern const char cPDBLCtrlHandler_appendDataTraceName[] __asm__("s_09627db8");
extern const char cPDBLCtrlStruct_clearTraceName[] __asm__("s_09627df4");

CHBTraceInfo cPDBLCtrlHandler_getDataTrace(cPDBLCtrlHandler_getDataTraceName);
CHBTraceInfo cPDBLCtrlHandler_appendDataTrace(cPDBLCtrlHandler_appendDataTraceName);
CHBTraceInfo cPDBLCtrlStruct_clearTrace(cPDBLCtrlStruct_clearTraceName);
