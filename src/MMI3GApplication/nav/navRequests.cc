/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c .LC0=0x0945e25c */
#pragma interface

class CGNavDevMachine;
class CHBPairList;
class CHBVariantMap;
class CNavLocation;
class CPNavUpdateCtrl;
class CRGRouteList;
class CSGNavAppProxy;
class CSPHNavAudiNG3Impl;
class CScoutWays;
class CSecLanguage;
struct NavObject2;
struct NavObject3;
struct NavObject4;
struct NavObject5;
struct NavObject6;
struct NavObject7;
struct NavObject8;
class NavObject9;
class STraceChannel;

class CGNavDevMachine {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    int reset() __asm__("FUN_08d848f8");
};

class CHBPairList {
public:
    int operator=(int) __asm__("FUN_080b1208");
};

class CHBVariantMap {
public:
    int retain() __asm__("FUN_08327b68");
    void release() __asm__("FUN_08327c28");
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();
    void remove(int) __asm__("FUN_08344664");
    int operator=(int) __asm__("FUN_0834498c");

    int m_pad0[8];
};

class CPNavUpdateCtrl {
public:
    int dumpState() __asm__("FUN_0858b0fc");

    int m_0;
};

class CRGRouteList {
public:
    static int instance() __asm__("FUN_0829908c");
};

class CSGNavAppProxy {
public:
    int requestLI_GetDetails(void *, CNavLocation *) __asm__("FUN_0810619c");
};

class CSPHNavAudiNG3Impl {
public:
    int get(int, int *) __asm__("FUN_0856fa08");

    int m_pad0[1232];
    CPNavUpdateCtrl m_4928;
};

class CScoutWays {
public:
    int hasBackward() __asm__("FUN_0823cb5c");

    char m_pad0[198];
    short m_198;
};

class CSecLanguage {
public:
    int isSet() __asm__("FUN_082f2980");

    int m_0;
};

struct NavObject2 {
    int m_pad0[2];
    NavObject4 *m_8;
};

struct NavObject3 {
    int m_0;
    NavObject2 *m_4;
    NavObject4 *m_8;
};

struct NavObject4 {
    int m_pad0;
    NavObject4 *m_4;
};

struct NavObject5 {
    int m_pad0;
    int m_4;
};

struct NavObject6 {
    int m_pad0[3];
    int m_12;
};

struct NavObject7 {
    int m_pad0;
    int m_4;
};

struct NavObject8 {
    int m_pad0[4];
    char m_16[40];
    CSGNavAppProxy *m_56;
};

class NavObject9 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
};

class STraceChannel {
public:
    void print(const char *, int, int, int, int) __asm__("FUN_08e832b0");
};

extern int s_state __asm__("d_09a32d94");
extern int s_state2 __asm__("d_09a32d98");
extern int s_position __asm__("d_09cafe60");
extern int routeDistance __asm__("d_09cafe54");
extern int s_state3 __asm__("d_09a32d9c");
extern STraceChannel traceInfo __asm__("d_09cb7b44");

int getRouteLength(int) __asm__("FUN_082976f8");
int announcementsOf(int) __asm__("FUN_082ad9dc");
int navObjectCall(int, int) __asm__("FUN_082bb81c");
int fieldPlacement(NavObject4 *) __asm__("FUN_082c3534");
int fieldOrder(NavObject4 *) __asm__("FUN_082c3578");
void assign(int) __asm__("FUN_082d2a00");
int configureManeuver(void *, int, int, int) __asm__("FUN_082d2a28");
int xacHasAreaCodes() __asm__("FUN_08f4a7ec");

int isRouteReplaced() __asm__("FUN_0829e030");
int navObjectGet() __asm__("FUN_082bb894");
int navObjectGet2() __asm__("FUN_082c2954");
void orderField(int self, NavObject2 *group, NavObject3 *target) __asm__("FUN_082c35b8");
int isAfterDeviation(NavObject5 *task) __asm__("FUN_082d1bc4");
int prepareSpeech(NavObject6 *jobs, int maneuver, int next) __asm__("FUN_082d2b3c");
int dmsSetRecordHandle(NavObject7 *self, int *data) __asm__("FUN_08327c50");
void show(NavObject8 *location, int value) __asm__("FUN_08569e4c");
int navObjectGet3(int value, CHBPairList *data, CHBPairList *data2) __asm__("FUN_0868a600");
int navObjectIs(NavObject9 *object) __asm__("FUN_08d96188");
int navObjectGet4(CGNavDevMachine *object) __asm__("FUN_08d974fc");

int CScoutWays::hasBackward()
{
    return ~m_198 << -31;
}

int isRouteReplaced()
{
    int result;
    int value;
    int value2;
    int value3;
    int value4;

    result = 0;
    if (s_state == getRouteLength(CRGRouteList::instance())) {
        value = s_state2;
        value2 = s_position;
        if (value - value2 > 2) {
            value3 = routeDistance;
            value4 = s_state3;
            if (value3 - value4 > 299) {
                result = 1;
                traceInfo.print("Backstep in route! vidp:%ld=>%ld, zm:%ldm=>%ldm", value, value2, value4, value3);
            }
        }
    }
    s_state = getRouteLength(CRGRouteList::instance());
    s_state2 = s_position;
    s_state3 = routeDistance;
    return result;
}

int navObjectGet()
{
    return navObjectCall(0, 65535);
}

int navObjectGet2()
{
    return xacHasAreaCodes() > 0;
}

void orderField(int self, NavObject2 *group, NavObject3 *target)
{
    NavObject4 *item;
    int value;
    int value2;
    int value3;

    target->m_4 = group;
    target->m_0 = 99;
    item = group->m_8;
    value = 99;
    for (; item; item = item->m_4) {
        value2 = fieldPlacement(item);
        if (value2 < target->m_0)
            target->m_0 = value2;
        value3 = fieldOrder(item);
        if (value3 < value) {
            target->m_8 = item;
            value = value3;
        }
    }
}

int isAfterDeviation(NavObject5 *task)
{
    int result;

    result = task->m_4;
    task->m_4 = 0;
    return result;
}

int prepareSpeech(NavObject6 *jobs, int maneuver, int next)
{
    int value;

    value = jobs->m_12;
    assign(announcementsOf(maneuver));
    return configureManeuver(jobs, value, maneuver, next);
}

int CSecLanguage::isSet()
{
    return m_0 & 1;
}

int dmsSetRecordHandle(NavObject7 *self, int *data)
{
    CHBVariantMap *item;

    item = (CHBVariantMap *)&self->m_4;
    item->release();
    self->m_4 = *data;
    return item->retain();
}

void show(NavObject8 *location, int value)
{
    CNavLocation location2;
    location2 = value;
    location2.remove(121);
    location->m_56->requestLI_GetDetails(location->m_16, &location2);
}

int CSPHNavAudiNG3Impl::get(int value, int *data)
{
    int result;

    result = *data;
    if (result == 3)
        return m_4928.dumpState();
    return result;
}

int navObjectGet3(int value, CHBPairList *data, CHBPairList *data2)
{
    *data = value + 184;
    return *data2 = value + 200;
}

int navObjectIs(NavObject9 *object)
{
    return object->vf18() == 2;
}

int navObjectGet4(CGNavDevMachine *object)
{
    object->vf3c(1);
    object->vf68();
    return object->reset();
}
