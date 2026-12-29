/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSGPersistencyAdminRequestDataC1Ev=0x08084d46 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN26CSGPersistencyAdminRequestC1Ev=0x08526ca4 */
#include "CHBString.h"

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSGPersistencyAdminRequestData {
public:
    CSGPersistencyAdminRequestData();

    short m_0;
};

class CSGPersistencyAdminRequest {
public:
    CSGPersistencyAdminRequest();

private:
    int m_0[2];
    CHBString m_8;
    short m_12;
    CSGPersistencyAdminRequestData m_14;
    int m_16;
    CMostPayload m_20;
    int m_24[7];
    CHBString m_52;
};

CSGPersistencyAdminRequest::CSGPersistencyAdminRequest()
{
}
