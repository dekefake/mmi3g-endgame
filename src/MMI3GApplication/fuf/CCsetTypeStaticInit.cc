/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_specialUnifyTrace=0x08e6bcf8 _GLOBAL__I_specialUnifyTrace=0x08e6bcdc _Z41__static_initialization_and_destruction_0ii=0x08e6bae0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 specialUnifyTrace=0x09d11508 typeOfCCsetType=0x09d114f8 typeOfCCsetTypeComponent=0x09d114f4 unifyWithSpecialTrace=0x09d114fc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char specialUnifyTraceName[] __asm__("s_0986e28c");
extern const char unifyWithSpecialTraceName[] __asm__("s_0986e2b0");
extern const char nameOfCCsetType[] __asm__("s_0986e2d8");
extern const char nameOfCCsetTypeComponent[] __asm__("s_0986e2e4");

CHBTraceInfo specialUnifyTrace(specialUnifyTraceName);
CHBTraceInfo unifyWithSpecialTrace(unifyWithSpecialTraceName);
CHBEventType typeOfCCsetType(nameOfCCsetType);
CHBEventType typeOfCCsetTypeComponent(nameOfCCsetTypeComponent);
