/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CNavRouteC1Ev=0x0833eed4 _ZN9CNavRouteD1Ev=0x0833edd4 .LC0=0x09853ff4 .LC1=0x09879aac */
#include "CHBTrace.h"

#pragma interface

class CGGRTileList;
class CGNavAppRecentRouteList;
class CGNavDevMachineBase;
class CGNavDevVicinityDescriptionGet;
class CNavLocation;
class CGSNavFilteredLocation;
class CGrammarCompiler;
class CHBNetworkMasterShadow;
class CMapViewListC;
class CNavRoute;
class CSGNavAppProxy;
class DCNav;
struct NavObject2;
struct NavObject3;
struct NavObject4;

class CGGRTileList {
public:
    void insert(int, int, int *) __asm__("FUN_0805f480");
};

class CGNavAppRecentRouteList {
public:
    void clear() __asm__("FUN_08dab208");
};

class CGNavDevMachineBase {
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
    virtual void vf3c(int);
    int baseOnDisconnected() __asm__("FUN_08d84a70");
};

class CGNavDevVicinityDescriptionGet {
public:
    int setOptions(short *) __asm__("FUN_08da24c8");

    int m_pad0[11];
    short m_44;
    char m_pad46[174];
    int m_220;
};

class CNavLocation {
public:
    int append() __asm__("FUN_083440b0");
};

class CGSNavFilteredLocation : public CNavLocation {
public:
    void removeUnsupportedEntries(CGSNavFilteredLocation *) __asm__("FUN_08db83cc");
    int apply() __asm__("FUN_08dc6230");
};

class CGrammarCompiler {
public:
    int takeGrammar() __asm__("FUN_08e5bae0");

    int m_pad0[7];
    int m_28;
};

class CHBNetworkMasterShadow {
public:
    void sendFBlockIDsStatus(int) __asm__("FUN_08dd89c4");
    void processEvent(NavObject4 *) __asm__("FUN_08dd8a1c");

    int m_pad0[9];
    unsigned short m_36;
    char m_pad38[2];
    int m_40;
    int m_pad44[2];
    int m_52;
};

class CMapViewListC {
public:
    int write() __asm__("FUN_081697d8");

    int m_0;
};

class CNavRoute {
public:
    CNavRoute();
    ~CNavRoute();

    int m_pad0[34];
};

class CSGNavAppProxy {
public:
    int requestETC_CountryAbbreviation(void *, int) __asm__("FUN_08105e70");
};

class DCNav {
public:
    int get() __asm__("FUN_08da769c");
};

struct NavObject2 {
    int m_pad0[5];
    char m_20[32];
    CSGNavAppProxy *m_52;
};

struct NavObject3 {
    int m_pad0;
    CMapViewListC m_4;
};

struct NavObject4 {
    int m_pad0[6];
    int m_24;
    int m_28;
};

extern const CHBTraceInfo traceEvent __asm__("d_09d0fd5c");

int navObjectCall(int, int) __asm__("FUN_08d66bd0");
int isGuidanceActive(DCNav *) __asm__("FUN_08da7464");
void navObjectCall2(CGNavAppRecentRouteList *, int, CNavRoute *) __asm__("FUN_08dab18c");
int divideRounded(int, int) __asm__("FUN_08e80e98");
int getInitListener() __asm__("FUN_08e9028c");
int getNavGlobal44() __asm__("FUN_08e902e8");
const char *showCdmInfo(int, int, int) __asm__("FUN_08e908c8");

int navObjectGet(CGNavDevMachineBase *object) __asm__("FUN_08d985ec");
int navObjectGet2(CGNavDevMachineBase *object) __asm__("FUN_08d9fc30");
int navObjectGet3(NavObject2 *object, int value) __asm__("FUN_08da88cc");
int navObjectIs(int value, int value2) __asm__("FUN_08da93b8");
int navObjectIs2(NavObject3 *object) __asm__("FUN_08da9844");
void insert(CGGRTileList *commands, int value, int command) __asm__("FUN_08daec64");
int dividePoint(int value, int value2, int divisor, int *resultX, int *resultY) __asm__("FUN_08e80ee0");
const char *showInfo(int state, int name) __asm__("FUN_08e9097c");

int navObjectGet(CGNavDevMachineBase *object)
{
    object->vf3c(0);
    return object->baseOnDisconnected();
}

int navObjectGet2(CGNavDevMachineBase *object)
{
    object->vf3c(0);
    return object->baseOnDisconnected();
}

int CGNavDevVicinityDescriptionGet::setOptions(short *options)
{
    m_44 = *options;
    m_220 = 1;
    return 220;
}

int DCNav::get()
{
    return isGuidanceActive(this);
}

int navObjectGet3(NavObject2 *object, int value)
{
    return object->m_52->requestETC_CountryAbbreviation(object->m_20, value);
}

int navObjectIs(int value, int value2)
{
    navObjectCall(value2, value + 4);
    return 1;
}

int navObjectIs2(NavObject3 *object)
{
    object->m_4.write();
    return 1;
}

void CGNavAppRecentRouteList::clear()
{
    CNavRoute route;
    navObjectCall2(this, 0, &route);
}

void insert(CGGRTileList *commands, int value, int command)
{
    int value2;

    value2 = command;
    commands->insert(value, 1, &value2);
}

int CGSNavFilteredLocation::apply()
{
    int result;

    result = append();
    removeUnsupportedEntries(this);
    return result;
}

void CHBNetworkMasterShadow::processEvent(NavObject4 *event)
{
    CHBTrace trace(&traceEvent);
    if (event->m_24 == 514 && event->m_28 == -1073741819) {
        if (m_40) {
            sendFBlockIDsStatus(m_36);
        } else {
            trace.info("CHBNetworkMasterShadow::processEvent - CHBMOSTServiceBrokerNotificationEvent - mNotify = true");
            m_52 = 1;
        }
    }
}

int CGrammarCompiler::takeGrammar()
{
    int result;

    result = m_28;
    m_28 = 0;
    return result;
}

int dividePoint(int value, int value2, int divisor, int *resultX, int *resultY)
{
    int result;

    *resultX = divideRounded(value, divisor);
    result = divideRounded(value2, divisor);
    *resultY = result;
    return result;
}

const char *showInfo(int state, int name)
{
    if (getNavGlobal44())
        return showCdmInfo(getInitListener(), state, name);
    return "Error";
}
