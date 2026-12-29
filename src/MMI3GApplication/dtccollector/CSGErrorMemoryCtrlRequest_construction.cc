/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN25CSGErrorMemoryCtrlRequestC1ER14CHBInputStream=0x0902d888 */
#include "CHBString.h"

class CHBInputStream;

class CBthsIntList {
public:
    CBthsIntList();

    char m_data0[28];
};

class CHBErrorData {
public:
    CHBErrorData();

    char m_data0[4];
};

class CSGErrorMemoryCtrlRequest {
public:
    CSGErrorMemoryCtrlRequest(CHBInputStream &stream);

    CBthsIntList m_0;
    CHBString m_28;
    char m_unused32[16];
    CHBErrorData m_48;
    char m_unused52[4];
    CHBErrorData m_56;
    CBthsIntList m_60;
};

CHBInputStream &operator>>(CHBInputStream &stream, CBthsIntList &value) __asm__("FUN_0902d790");

CSGErrorMemoryCtrlRequest::CSGErrorMemoryCtrlRequest(CHBInputStream &stream)
{
    stream >> m_0;
}
