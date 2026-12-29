/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CRipRequestListC1Ev=0x083d80a4 _ZN15CRipDestinationC1Ev=0x083d80ec _ZN15CRipPendingSyncC1Ev=0x083d8104 */
#include "CHBString.h"

class CRipDestination {
public:
    CRipDestination();

    int m_0[4];
    CHBString m_16;
};

class CRipPendingSync {
public:
    CRipPendingSync();

    int m_0[5];
    CHBString m_20;
};

class CRipRequestList {
public:
    CRipRequestList();

    int m_0;
    int m_4;
    int m_8;
};

CRipRequestList::CRipRequestList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CRipDestination::CRipDestination()
{
}

CRipPendingSync::CRipPendingSync()
{
}
