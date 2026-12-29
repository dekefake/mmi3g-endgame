/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN18CHBSyncRoutingDataC1ER14CHBInputStream=0x08de88e8 */
#include "CHBString.h"

class CHBInputStream;

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CHBSyncRoutingData {
public:
    CHBSyncRoutingData(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    CMostPayload m_16;
    int m_20[5];
    CMostPayload m_40;
    int m_44[6];
    CMostPayload m_68;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingData &value) __asm__("FUN_08de8860");

CHBSyncRoutingData::CHBSyncRoutingData(CHBInputStream &stream)
{
    stream >> *this;
}
