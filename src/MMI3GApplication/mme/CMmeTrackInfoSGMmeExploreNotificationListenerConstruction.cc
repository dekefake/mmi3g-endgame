/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV45CMmeTrackInfoSGMmeExploreNotificationListener=0x09501f70 _ZN33CSGMmeExploreNotificationListenerC2Ev=0x08454a38 _ZN45CMmeTrackInfoSGMmeExploreNotificationListenerC1Ev=0x083f2634 */

#pragma interface

class CSGMmeExploreNotificationListener {
public:
    CSGMmeExploreNotificationListener();
    virtual ~CSGMmeExploreNotificationListener();
};

class CMmeTrackInfoSGMmeExploreNotificationListener : public CSGMmeExploreNotificationListener {
public:
    CMmeTrackInfoSGMmeExploreNotificationListener();
    virtual ~CMmeTrackInfoSGMmeExploreNotificationListener();
};

CMmeTrackInfoSGMmeExploreNotificationListener::CMmeTrackInfoSGMmeExploreNotificationListener()
{
}
