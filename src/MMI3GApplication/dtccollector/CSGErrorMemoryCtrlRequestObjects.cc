/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN25CSGErrorMemoryCtrlRequestC1Ev=0x0902d624 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CHBErrorData {
public:
    CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlRequest {
public:
    CSGErrorMemoryCtrlRequest();

private:
    CBthsIntList m_0;
    int m_4[6];
    CHBString m_28;
    int m_32[4];
    CHBErrorData m_48;
    int m_52;
    CHBErrorData m_56;
    CBthsIntList m_60;
};

CSGErrorMemoryCtrlRequest::CSGErrorMemoryCtrlRequest()
{
}
