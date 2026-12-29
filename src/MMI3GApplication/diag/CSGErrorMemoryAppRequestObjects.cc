/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC2Ev=0x08073e7c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN24CSGErrorMemoryAppRequestC1Ev=0x0902b1a0 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0[4];
};

class CHBErrorData {
public:
    CHBErrorData();

    int m_0;
};

class CSGErrorMemoryAppRequest : public CBthsIntList {
public:
    CSGErrorMemoryAppRequest();

private:
    CHBString m_16;
    int m_20[2];
    CHBErrorData m_28;
};

CSGErrorMemoryAppRequest::CSGErrorMemoryAppRequest()
{
}
