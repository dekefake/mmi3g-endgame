/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CTimedLengthC1Ev=0x081de5ca _ZN12CTimedLengthD1Ev=0x081de61c _ZN13CDistanceToGoC1Ev=0x081de576 _ZN13CDistanceToGoD1Ev=0x081de5bc _ZN14CRouteCountersC1Ev=0x081de62a _ZN14CRouteCountersD1Ev=0x081de67c _ZN15CLILocationListC1EPK15SLILocationList=0x08e598fc _ZN15CLILocationListD1Ev=0x08e596e8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c memcpy=0x08049910 .LC0=0x0992a3e0 */
#include "CHBTrace.h"

class CDestinationTour;
class CDistanceToGo;
class CHBLogdevStream;
class CHBMessageAddress;
class CLILocationList;
class CNavDeviceIntersectionZoomCtrl;
class CNavDeviceIntersectionZoomCtrlItem;
class CNavDeviceIntersectionZoomCtrlItem2;
class CNavDevicePositioningCtrl;
class CNavDevicePositioningCtrlItem;
class CNavDevicePositioningCtrlItem2;
class CNavDevicePositioningCtrlMember;
class CNavDeviceRouteCtrl;
class CNavDeviceRouteCtrlItem;
class CNavDeviceRouteCtrlItem2;
class CNavDeviceSpeechOutputCtrl;
class CNavDeviceSpeechOutputCtrlItem;
class CNavDeviceSpeechOutputCtrlItem2;
class CNavModule;
class CNavModuleData;
class CRouteCapacityProperty;
class CRouteCounters;
class CRoutePart;
class CRoutePartInfo;
class CRoutePartValue;
class CSNCNavPositioningImpl;
class CSNCNavPositioningImplInterface;
class CSNCWPNavigationImpl;
class CSNCWPNavigationImplInterface;
class CSpeechStatusProperty;
class CSpeechVolumeProperty;
class CTimedLength;
class CZoomStateProperty;
class SKdvTarget;
class SLILocationList;
class SNCUpdate;
class SNavCoreMessage;

class CNavDeviceSpeechOutputCtrl {
public:
    void updateVolume(const SNCUpdate &update) __asm__("FUN_081bbdd8");
    void handleStatus(const SNCUpdate &update) __asm__("FUN_081bbe9c");

    int m_0[41];
    CNavDeviceSpeechOutputCtrlItem *m_164;
    CNavDeviceSpeechOutputCtrlItem2 *m_168;
};

class CSpeechVolumeProperty {
public:
    bool updateVolume(unsigned char value)
    {
        if (!setVolume(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setVolume(unsigned char volume) __asm__("FUN_08e07a90");
};

class CSpeechStatusProperty {
public:
    bool updateState(int value)
    {
        if (!setState(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setState(int state) __asm__("FUN_08e07678");
    int setActive(int active) __asm__("FUN_08e076d0");
};

class CNavDeviceSpeechOutputCtrlItem {
public:
    int m_0[10351];
    CSpeechStatusProperty m_41404;
    int m_41408[189];
    CSpeechVolumeProperty m_42164;
};

class CNavDeviceSpeechOutputCtrlItem2 {
public:
    int m_0[37];
    unsigned char m_148;
    char m_149[3];
    int m_152[17];
    unsigned char m_220;
    char m_221[3];
    int m_224[19];
    unsigned char m_300;
};

class CNavDeviceRouteCtrl {
public:
    void updateRouteCapacity(const SNCUpdate &update) __asm__("FUN_081be30c");

    int m_0[41];
    CNavDeviceRouteCtrlItem *m_164;
    CNavDeviceRouteCtrlItem2 *m_168;
};

class CRouteCapacityProperty {
public:
    bool updateCapacity(unsigned char value)
    {
        if (!setCapacity(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setCapacity(unsigned char capacity) __asm__("FUN_08e04e90");
};

class CNavDeviceRouteCtrlItem {
public:
    int m_0[8745];
    CRouteCapacityProperty m_34980;
};

class CNavDeviceRouteCtrlItem2 {
public:
    int m_0[29];
    unsigned char m_116;
};

class CNavDevicePositioningCtrl {
public:
    void updateTime(const SNCUpdate &update) __asm__("FUN_081c0bcc");
    void updateSensorState(const SNCUpdate &update) __asm__("FUN_081c0ce8");
    void updateOdometer(const SNCUpdate &update) __asm__("FUN_081c0eb0");

    int m_0[41];
    CNavDevicePositioningCtrlItem *m_164;
    CNavDevicePositioningCtrlItem2 *m_168;
};

class CNavDevicePositioningCtrlMember {
public:
    bool updateTime(unsigned char value)
    {
        if (!doUpdateTime(value))
            return false;
        send();
        return true;
    }
    bool updateSensorState(int value)
    {
        if (!doUpdateSensorState(value))
            return false;
        send();
        return true;
    }
    bool updateOdometer(int value)
    {
        if (!doUpdateOdometer(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int doUpdateTime(unsigned char) __asm__("FUN_08dfa9fc");
    int doUpdateSensorState(int) __asm__("FUN_08dfb338");
    int doUpdateOdometer(int) __asm__("FUN_08dfc648");
};

class CNavDevicePositioningCtrlItem {
public:
    int m_0[3463];
    CNavDevicePositioningCtrlMember m_13852;
    int m_13856[237];
    CNavDevicePositioningCtrlMember m_14804;
    int m_14808[583];
    CNavDevicePositioningCtrlMember m_17140;
};

class CNavDevicePositioningCtrlItem2 {
public:
    int m_0[47];
    char m_188[2];
    unsigned char m_190;
    char m_191;
    int m_192[10];
    int m_232;
    int m_236[11];
    int m_280;
};

class CNavDeviceIntersectionZoomCtrl {
public:
    void updateZoomState() __asm__("FUN_081c3040");

    int m_0[41];
    CNavDeviceIntersectionZoomCtrlItem *m_164;
    CNavDeviceIntersectionZoomCtrlItem2 *m_168;
};

class CZoomStateProperty {
public:
    bool updateState(const CHBLogdevStream &value)
    {
        if (!setState(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setState(const CHBLogdevStream &state) __asm__("FUN_08e09b78");
};

class CNavDeviceIntersectionZoomCtrlItem {
public:
    int m_0[11347];
    CZoomStateProperty m_45388;
};

class CHBLogdevStream {
public:
};

class CNavDeviceIntersectionZoomCtrlItem2 {
public:
    int m_0[25];
    CHBLogdevStream m_100;
};

class CLILocationList {
public:
    CLILocationList(const SLILocationList *);
    ~CLILocationList();

    int m_0[14];
};

class SLILocationList {
public:
};

class SNavCoreMessage {
public:
    int m_0[2];
    SLILocationList m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CSNCNavPositioningImplInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(const CHBMessageAddress &, CLILocationList &);
};

class CSNCNavPositioningImplBase {
public:
    virtual void vf00();

    int m_4[4];
};

class CSNCNavPositioningImpl : public CSNCNavPositioningImplBase, public CSNCNavPositioningImplInterface {
public:
    void readPositionDescription(const SNavCoreMessage *message, const CHBMessageAddress &client) __asm__("FUN_081e760c");
};

class CTimedLength {
public:
    CTimedLength();
    ~CTimedLength();

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
    int m_12;
};

class CSNCWPNavigationImplInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(CDistanceToGo &);
    virtual void vf18();
    virtual void vf1c(CTimedLength &);
    virtual void vf20(CRouteCounters &);
};

class CSNCWPNavigationImplBase {
public:
    virtual void vf00();

    int m_4[4];
};

class CSNCWPNavigationImpl : public CSNCWPNavigationImplBase, public CSNCWPNavigationImplInterface {
public:
    void readWPTrackpointUpdate(const SNavCoreMessage *message) __asm__("FUN_081f64b8");
    void readWPTrackInfo(const SNavCoreMessage *message) __asm__("FUN_081f6528");
    void readWPTrackpointMode(const SNavCoreMessage *message) __asm__("FUN_081f6590");
};

class CDistanceToGo {
public:
    CDistanceToGo();
    ~CDistanceToGo();

    int m_0;
    int m_4;
};

class CRouteCounters {
public:
    CRouteCounters();
    ~CRouteCounters();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CRoutePartValue {
public:
    int m_0[25];
};

class CRoutePartInfo {
public:
    CRoutePartValue m_0;
};

class CRoutePart {
public:
    int unlockNdl() __asm__("FUN_08280690");
    void unlockNdl2() __asm__("FUN_082813f8");

    CRoutePartValue m_0;
};

class CDestinationTour {
public:
    static void targetOf(SKdvTarget *kdvTarget) __asm__("FUN_08ecb554");
};

class CNavModuleData {
public:
    const char *name() __asm__("FUN_08f4ba98");
    CNavModule *doName() __asm__("FUN_08f4bc2c");
};

class CNavModule {
public:
    const char *name() const __asm__("FUN_08f4ad74");
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
const char *currentThreadName() __asm__("FUN_08e88010");
void lockNdl(const char *) __asm__("FUN_08ea3cac");
void unlockNdl(const char *, int) __asm__("FUN_08ea3d14");
SKdvTarget *targetOf(int) __asm__("FUN_08ecb500");
void doTargetOf() __asm__("FUN_08ed5f70");
extern char s_routePartValue[] __asm__("d_0943781c");
extern char s_routePartValue3[] __asm__("d_09437950");
extern CHBTraceInfo traceReadWPTrackpointMode __asm__("d_09a76b94");
extern CHBTraceInfo traceReadWPTrackInfo __asm__("d_09a76bac");
extern CHBTraceInfo traceReadWPTrackpointUpdate __asm__("d_09a76bb8");
extern CRoutePartInfo s_routePartValue2 __asm__("d_09c9a640");

void CNavDeviceSpeechOutputCtrl::updateVolume(const SNCUpdate &update)
{
    CNavDeviceSpeechOutputCtrlItem *object = m_164;
    object->m_42164.updateVolume(m_168->m_148);
}

void CNavDeviceSpeechOutputCtrl::handleStatus(const SNCUpdate &update)
{
    CNavDeviceSpeechOutputCtrlItem *object = m_164;
    object->m_41404.setActive(m_168->m_220);
    object->m_41404.updateState(m_168->m_300);
}

void CNavDeviceRouteCtrl::updateRouteCapacity(const SNCUpdate &update)
{
    CNavDeviceRouteCtrlItem *object = m_164;
    object->m_34980.updateCapacity(m_168->m_116);
}

void CNavDevicePositioningCtrl::updateTime(const SNCUpdate &update)
{
    CNavDevicePositioningCtrlItem *object = m_164;
    object->m_13852.updateTime(m_168->m_190);
}

void CNavDevicePositioningCtrl::updateSensorState(const SNCUpdate &update)
{
    CNavDevicePositioningCtrlItem *object = m_164;
    object->m_14804.updateSensorState(m_168->m_232);
}

void CNavDevicePositioningCtrl::updateOdometer(const SNCUpdate &update)
{
    CNavDevicePositioningCtrlItem *object = m_164;
    object->m_17140.updateOdometer(m_168->m_280);
}

void CNavDeviceIntersectionZoomCtrl::updateZoomState()
{
    CNavDeviceIntersectionZoomCtrlItem *object = m_164;
    object->m_45388.updateState(m_168->m_100);
}

void CSNCNavPositioningImpl::readPositionDescription(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CLILocationList lILocationList(&message->m_8);
    vf48(client, lILocationList);
}

void CSNCWPNavigationImpl::readWPTrackpointUpdate(const SNavCoreMessage *message)
{
    CHBTrace trace(&traceReadWPTrackpointUpdate);
    CTimedLength timedLength;
    timedLength.m_0 = message->m_12;
    timedLength.m_4 = message->m_16;
    timedLength.m_8 = message->m_20;
    timedLength.m_12 = message->m_24;
    vf1c(timedLength);
}

void CSNCWPNavigationImpl::readWPTrackInfo(const SNavCoreMessage *message)
{
    CHBTrace trace(&traceReadWPTrackInfo);
    CDistanceToGo distanceToGo;
    distanceToGo.m_0 = message->m_12;
    distanceToGo.m_4 = message->m_16;
    vf14(distanceToGo);
}

void CSNCWPNavigationImpl::readWPTrackpointMode(const SNavCoreMessage *message)
{
    CHBTrace trace(&traceReadWPTrackpointMode);
    CRouteCounters routeCounters;
    routeCounters.m_0 = message->m_12;
    routeCounters.m_4 = message->m_16;
    routeCounters.m_8 = message->m_20;
    routeCounters.m_12 = message->m_24;
    vf20(routeCounters);
}

int CRoutePart::unlockNdl()
{
    if (!this)
        return -1;
    lockNdl(s_routePartValue);
    copyMemory(&s_routePartValue2, this, 100);
    ::unlockNdl(s_routePartValue, 3351);
    return 0;
}

void CRoutePart::unlockNdl2()
{
    if (this) {
        lockNdl(s_routePartValue3);
        s_routePartValue2.m_0 = m_0;
        ::unlockNdl(s_routePartValue3, 5395);
    }
}

void CDestinationTour::targetOf(SKdvTarget *kdvTarget)
{
    if (kdvTarget == ::targetOf(-2))
        doTargetOf();
}

const char *CNavModuleData::name()
{
    CNavModule *navModule = doName();
    if (navModule)
        return navModule->name();
    const char *value = currentThreadName();
    return value && *value ? value : ("???");
}
