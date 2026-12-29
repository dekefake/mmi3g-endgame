/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN26CSGPersistencyAdminRequestD1Ev=0x08526cdc */
#include "CHBString.h"

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGPersistencyAdminRequest {
public:
    ~CSGPersistencyAdminRequest();

private:
    int m_0[2];
    CHBString m_8;
    short m_12;
    CInterfaceVersion m_14;
    int m_16;
    CMostPayload m_20;
    int m_24[7];
    CHBString m_52;
};

CSGPersistencyAdminRequest::~CSGPersistencyAdminRequest()
{
}
