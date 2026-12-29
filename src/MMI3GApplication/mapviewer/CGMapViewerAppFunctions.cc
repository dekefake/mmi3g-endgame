/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CGMapManeuverListC1Ev=0x080c09d4 _ZN14CGMapViewerAppC1Ei=0x08180b48 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN24CGMapJVNotificationEventC1Ei=0x08d25408 */
class CGSegmentId {
public:
    CGSegmentId();
};

class CGMapViewerApp {
public:
    CGMapViewerApp(int value);

    int m_pad[4];
    CGSegmentId m_segmentId;
};

class CGMapManeuverList {
public:
    CGMapManeuverList();
};

class CGMapJVNotificationEvent {
public:
    CGMapJVNotificationEvent(int value);

    int m_pad[2];
    CGMapManeuverList m_mapManeuverList;
};

int handle(int, CGMapViewerApp *) __asm__("FUN_08180ab4");
int handle2(int, CGMapJVNotificationEvent *) __asm__("FUN_08d25394");

CGMapViewerApp::CGMapViewerApp(int value)
{
    handle(value, this);
}

CGMapJVNotificationEvent::CGMapJVNotificationEvent(int value)
{
    handle2(value, this);
}
