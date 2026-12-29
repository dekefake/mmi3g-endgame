/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN18CHBSyncRoutingDataC1Ev=0x08de872c _ZN12CMostPayloadD1Ev=0x0807d524 _ZN9CHBStringD1Ev=0x08077774 _ZN18CHBSyncRoutingDataD1Ev=0x08de8820 */
#include "CHBString.h"

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CHBSyncRoutingData {
public:
    CHBSyncRoutingData();
    ~CHBSyncRoutingData();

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

CHBSyncRoutingData::CHBSyncRoutingData()
{
}

CHBSyncRoutingData::~CHBSyncRoutingData()
{
}
