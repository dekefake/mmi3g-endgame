/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSGPersistencyAdminResponseDataC1Ev=0x08084d46 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN27CSGPersistencyAdminResponseC1Ev=0x08526714 */
#include "CHBString.h"

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSGPersistencyAdminResponseData {
public:
    CSGPersistencyAdminResponseData();

    short m_0;
};

class CSGPersistencyAdminResponse {
public:
    CSGPersistencyAdminResponse();

private:
    int m_0[4];
    CHBString m_16;
    short m_20;
    CSGPersistencyAdminResponseData m_22;
    int m_24;
    CMostPayload m_28;
};

CSGPersistencyAdminResponse::CSGPersistencyAdminResponse()
{
}
