/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mOSTNotificationsTrace=0x08da123c _GLOBAL__I_mOSTNotificationsTrace=0x08da1220 _Z41__static_initialization_and_destruction_0ii=0x08da1128 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 exLogDevLocationInputTrace=0x09d0f878 exLogDevPositioningTrace=0x09d0f860 exLogDevStatusControlTrace=0x09d0f86c logDevTrace=0x09d0f884 mOSTNotificationsTrace=0x09d0f890 */
#include "CHBTraceInfo.h"

extern const char mOSTNotificationsTraceName[] __asm__("s_0984c91c");
extern const char logDevTraceName[] __asm__("s_0984c974");
extern const char exLogDevLocationInputTraceName[] __asm__("s_0984c9c4");
extern const char exLogDevStatusControlTraceName[] __asm__("s_0984ca20");
extern const char exLogDevPositioningTraceName[] __asm__("s_0984ca7c");

CHBTraceInfo mOSTNotificationsTrace(mOSTNotificationsTraceName);
CHBTraceInfo logDevTrace(logDevTraceName);
CHBTraceInfo exLogDevLocationInputTrace(exLogDevLocationInputTraceName);
CHBTraceInfo exLogDevStatusControlTrace(exLogDevStatusControlTraceName);
CHBTraceInfo exLogDevPositioningTrace(exLogDevPositioningTraceName);
