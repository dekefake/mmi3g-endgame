/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyRequestDataC1Ev=0x08084d46 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN27CSGPersistencyAdminResponseC1ER14CHBInputStream=0x085268cc */
#include "CHBString.h"

class CHBInputStream;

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

class CSGPersistencyAdminResponse {
public:
    CSGPersistencyAdminResponse(CHBInputStream &stream);

private:
    int m_0[4];
    CHBString m_16;
    short m_20;
    CSGPersistencyRequestData m_22;
    int m_24;
    CMostPayload m_28;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminResponse &value) __asm__("FUN_08526830");

CSGPersistencyAdminResponse::CSGPersistencyAdminResponse(CHBInputStream &stream)
{
    stream >> *this;
}
