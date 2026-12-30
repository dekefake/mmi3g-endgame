/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyRequestDataC1Ev=0x08084d46 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN26CSGPersistencyAdminRequestC1ER14CHBInputStream=0x08526dc4 */
#include "CHBString.h"
#include "CHBMemoryStream.h"

class CSGPersistencyRequestData {
public:
    CSGPersistencyRequestData();

    short m_0;
};

class CSGPersistencyAdminRequest {
public:
    CSGPersistencyAdminRequest(CHBInputStream &stream);

private:
    int m_0[2];
    CHBString m_8;
    short m_12;
    CSGPersistencyRequestData m_14;
    int m_16;
    CHBMemoryStream m_20;
    int m_44[2];
    CHBString m_52;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminRequest &value) __asm__("FUN_08526d1c");

CSGPersistencyAdminRequest::CSGPersistencyAdminRequest(CHBInputStream &stream)
{
    stream >> *this;
}
