/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_specialUnifyTrace=0x08e6aab8 _GLOBAL__I_specialUnifyTrace=0x08e6aa9c _Z41__static_initialization_and_destruction_0ii=0x08e6a9e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 specialUnifyTrace=0x09d114e8 typeOfCFsetType=0x09d114d8 unifyWithSpecialTrace=0x09d114dc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char specialUnifyTraceName[] __asm__("s_0986e110");
extern const char unifyWithSpecialTraceName[] __asm__("s_0986e134");
extern const char nameOfCFsetType[] __asm__("s_0986e15c");

CHBTraceInfo specialUnifyTrace(specialUnifyTraceName);
CHBTraceInfo unifyWithSpecialTrace(unifyWithSpecialTraceName);
CHBEventType typeOfCFsetType(nameOfCFsetType);
