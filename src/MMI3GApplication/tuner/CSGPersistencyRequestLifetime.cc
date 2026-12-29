/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyRequestDataC1Ev=0x08084d46 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN21CSGPersistencyRequestC1ER14CHBInputStream=0x0852a510 */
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

class CSGPersistencyRequest {
public:
    CSGPersistencyRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    short m_4;
    CSGPersistencyRequestData m_6;
    int m_8;
    CMostPayload m_12;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyRequest &value) __asm__("FUN_0852a4a4");

CSGPersistencyRequest::CSGPersistencyRequest(CHBInputStream &stream)
{
    stream >> *this;
}
