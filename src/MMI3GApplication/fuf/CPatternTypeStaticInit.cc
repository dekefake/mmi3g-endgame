/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_specialUnifyTrace=0x08e69eb8 _GLOBAL__I_specialUnifyTrace=0x08e69e9c _Z41__static_initialization_and_destruction_0ii=0x08e69b68 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN9CDmsOrderD1Ev=0x08111b6c dmsOrder=0x09d114ac specialUnifyTrace=0x09d114c8 typeOfCPatternType=0x09d114a8 unifyWithSpecialTrace=0x09d114bc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

class CDmsOrder {
public:
    CDmsOrder();
    ~CDmsOrder();

private:
    int m_data[4];
};

extern const char specialUnifyTraceName[] __asm__("s_0986e02c");
extern const char unifyWithSpecialTraceName[] __asm__("s_0986e054");
extern const char nameOfCPatternType[] __asm__("s_0986e080");

CHBTraceInfo specialUnifyTrace(specialUnifyTraceName);
CHBTraceInfo unifyWithSpecialTrace(unifyWithSpecialTraceName);
CDmsOrder dmsOrder;
CHBEventType typeOfCPatternType(nameOfCPatternType);
