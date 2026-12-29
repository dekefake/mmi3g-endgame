/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN24CSGErrorMemoryAppRequestC1ER14CHBInputStream=0x0902b328 */
#include "CHBString.h"

class CHBInputStream;

class CBthsIntList {
public:
    CBthsIntList();

    char m_data0[16];
};

class CHBErrorData {
public:
    CHBErrorData();

    char m_data[4];
};

class CSGErrorMemoryAppRequest {
public:
    CSGErrorMemoryAppRequest(CHBInputStream &stream);

    CBthsIntList m_0;
    CHBString m_16;
    char m_unused20[8];
    CHBErrorData m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CBthsIntList &value) __asm__("FUN_0902b294");

CSGErrorMemoryAppRequest::CSGErrorMemoryAppRequest(CHBInputStream &stream)
{
    stream >> m_0;
}
