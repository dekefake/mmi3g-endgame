/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyRequestDataC1Ev=0x08084d46 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN21CSGPersistencyRequestC1Ev=0x0852a43c */
#include "CHBString.h"

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSGPersistencyRequestData {
public:
    CSGPersistencyRequestData();

    short m_0;
};

class CSGPersistencyRequest {
public:
    CSGPersistencyRequest();

private:
    CHBString m_0;
    short m_4;
    CSGPersistencyRequestData m_6;
    int m_8;
    CMostPayload m_12;
};

CSGPersistencyRequest::CSGPersistencyRequest()
{
}
