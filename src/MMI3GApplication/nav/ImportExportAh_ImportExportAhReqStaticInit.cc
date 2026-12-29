/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_importExportAhReqTrace=0x0859cee4 _GLOBAL__I_importExportAhReqTrace=0x0859cec8 _Z41__static_initialization_and_destruction_0ii=0x0859cdc8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 importExportAhReqTrace=0x09ce13f0 importExportAhRspTrace=0x09ce13e4 lD_v01String=0x09ce13e0 mT_v01String=0x09ce13dc pR_v01String=0x09ce13d8 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char importExportAhReqTraceName[] __asm__("s_09576a7c");
extern const char importExportAhRspTraceName[] __asm__("s_09576ac4");
extern const char lD_v01Text[] __asm__("s_09576b0c");
extern const char mT_v01Text[] __asm__("s_09576b18");
extern const char pR_v01Text[] __asm__("s_09576b24");

CHBTraceInfo importExportAhReqTrace(importExportAhReqTraceName);
CHBTraceInfo importExportAhRspTrace(importExportAhRspTraceName);
CHBString lD_v01String(lD_v01Text);
CHBString mT_v01String(mT_v01Text);
CHBString pR_v01String(pR_v01Text);
