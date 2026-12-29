/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalTrace=0x0881ebd8 _GLOBAL__I_generalTrace=0x0881ebbc _Z41__static_initialization_and_destruction_0ii=0x0881eb28 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 generalTrace=0x09cfc73c typeOfCBrowserMountJobMsgEvent=0x09cfc738 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char generalTraceName[] __asm__("s_096572ec");
extern const char nameOfCBrowserMountJobMsgEvent[] __asm__("s_0965732c");

CHBTraceInfo generalTrace(generalTraceName);
CHBEventType typeOfCBrowserMountJobMsgEvent(nameOfCBrowserMountJobMsgEvent);
