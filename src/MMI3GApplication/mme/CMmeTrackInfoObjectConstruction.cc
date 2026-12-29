/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CMmeTrackInfoObject=0x09501f28 _ZN9CHBStringD1Ev=0x08077774 _ZN8CMmeStubD2Ev=0x08453828 _ZN19CMmeTrackInfoObjectD1Ev=0x083f2134 _ZN19CMmeTrackInfoObjectD0Ev=0x083f2164 _ZdlPv=0x0807e414 _ZTV45CMmeTrackInfoSGMmeExploreNotificationListener=0x09501f70 _ZN33CSGMmeExploreNotificationListenerD2Ev=0x08454a5c _ZN45CMmeTrackInfoSGMmeExploreNotificationListenerD1Ev=0x083f2658 _ZN45CMmeTrackInfoSGMmeExploreNotificationListenerD0Ev=0x083f2678 */
#include "CHBString.h"

#pragma interface

class CMmeStub {
public:
    virtual ~CMmeStub();

    int m_4[27];
};

class CMmeTrackInfoObject : public CMmeStub {
public:
    virtual ~CMmeTrackInfoObject();

    CHBString m_112;
};

class CSGMmeExploreNotificationListener {
public:
    virtual ~CSGMmeExploreNotificationListener();
};

class CMmeTrackInfoSGMmeExploreNotificationListener : public CSGMmeExploreNotificationListener {
public:
    virtual ~CMmeTrackInfoSGMmeExploreNotificationListener();
};

CMmeTrackInfoObject::~CMmeTrackInfoObject()
{
}

CMmeTrackInfoSGMmeExploreNotificationListener::~CMmeTrackInfoSGMmeExploreNotificationListener()
{
}
