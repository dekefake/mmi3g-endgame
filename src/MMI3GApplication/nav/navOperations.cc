/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CACRing;
class CManeuverWay;
class CManeuverWays;
class CAddressList;
class CGNavAppPersistentCount;
class CGrmRouteGuidance;
class CHRITrip;
class CLocationDescription;
class CManeuver;
class CNavStatusControlDsm;
class CNavWayCursor;
class CSNCNavMapRouteDisplayImpl;
class CTmcTexts;
class SSegmentRecord;
class CWaySegments;
class NavObject2;
class NavObject3;
struct NavObject4;
struct NavObject5;
struct NavObject6;

class CACRing {
public:
    int setCallback(int) __asm__("FUN_08e46514");
};

class CManeuverWay {
public:
    void clear() __asm__("FUN_08227304");

    int m_pad0[12];
};

class CManeuverWays {
public:
    unsigned getCount() __asm__("FUN_0820f234");
};

class CAddressList : public CManeuverWays {
public:
    void reset() __asm__("FUN_08227254");

    int m_pad0;
    CManeuverWay m_4[1];
};

class CGNavAppPersistentCount {
public:
    void set(int *) __asm__("FUN_081373dc");

    int m_pad0;
    int m_4;
    int m_pad8;
    NavObject2 *m_12;
    int m_16;
};

class CGrmRouteGuidance {
public:
    int requestStart() __asm__("FUN_082027f0");

    int m_0;
};

class CHRITrip {
public:
    int write(NavObject5 *, int) __asm__("FUN_08213714");
};

class CLocationDescription {
public:
    void clear() __asm__("FUN_0821233c");

    int m_pad0[519];
};

class CManeuver {
public:
    int isInvalid() __asm__("FUN_082229c4");

    int m_pad0[60];
    int m_240;
};

class CNavStatusControlDsm {
public:
    int startNotification() __asm__("FUN_081f3c44");
};

class CNavWayCursor {
public:
    int isAtBegin() __asm__("FUN_0815d318");

    int m_pad0;
    int m_4;
};

class CSNCNavMapRouteDisplayImpl {
public:
    void processSegmentChanged(int) __asm__("FUN_081e5e18");

    int m_pad0[5];
    char m_20[4];
};

class CTmcTexts {
public:
    unsigned count() __asm__("FUN_0820536c");

    int m_pad0;
    CLocationDescription m_4[1];
};

class SSegmentRecord {
public:
    void clear() __asm__("FUN_08edb8fc");

    int m_pad0[61];
};

class CWaySegments {
public:
    unsigned getCapacity() __asm__("FUN_0822a54c");
    void clear() __asm__("FUN_0822a5d4");

    int m_pad0;
    SSegmentRecord m_4[1];
};

class NavObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20(int);
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

struct NavObject4 {
    int m_pad0[38213];
    CGrmRouteGuidance m_152852;
    int m_pad152856[8];
    int m_152888;
};

struct NavObject5 {
    int m_pad0[2];
    int m_8;
};

struct NavObject6 {
    int m_pad0[263];
    unsigned m_1052;
};

extern CACRing posRingSpeicher __asm__("d_09a76560");
extern CACRing guidanceRingSpeicher __asm__("d_09a76858");
extern CACRing statusRingSpeicherDsm __asm__("d_09a769ac");
extern CACRing ringSpeicherRGWP __asm__("d_09a76ca0");

extern void handle2() __asm__("FUN_081e81e8");
extern void handle3() __asm__("FUN_081ef008");
extern void forward() __asm__("FUN_081f4158");
extern void handle4() __asm__("FUN_081f80f4");
int invoke(int) __asm__("FUN_0820aadc");

int registerNotification() __asm__("FUN_081e7800");
int startNotification() __asm__("FUN_081ee6c4");
int startNotification2() __asm__("FUN_081f7c60");
int navObjectUpdate(NavObject4 *object) __asm__("FUN_081fef20");
int navObjectGet(NavObject5 *object, CHRITrip *data) __asm__("FUN_08212b98");
void clearDescriptions(CTmcTexts *list) __asm__("FUN_0822d9d4");
int getChunkSize(NavObject6 *reader) __asm__("FUN_08231d38");

void CGNavAppPersistentCount::set(int *value)
{
    int value2;

    value2 = *value;
    if (value2 != m_4) {
        m_4 = value2;
        if (m_12->vf20(value2) && m_16)
            m_12->vf1c();
    }
}

int CNavWayCursor::isAtBegin()
{
    return !m_4;
}

void CSNCNavMapRouteDisplayImpl::processSegmentChanged(int event)
{
    NavObject3 *item;

    item = (NavObject3 *)m_20;
    item->vf10(event + 36);
}

int registerNotification()
{
    return posRingSpeicher.setCallback((int)handle2);
}

int startNotification()
{
    return guidanceRingSpeicher.setCallback((int)handle3);
}

int CNavStatusControlDsm::startNotification()
{
    return statusRingSpeicherDsm.setCallback((int)forward);
}

int startNotification2()
{
    return ringSpeicherRGWP.setCallback((int)handle4);
}

int navObjectUpdate(NavObject4 *object)
{
    object->m_152888 = 1;
    return object->m_152852.requestStart();
}

int navObjectGet(NavObject5 *object, CHRITrip *data)
{
    return data->write(object, invoke(object->m_8));
}

int CManeuver::isInvalid()
{
    return m_240 ^ 1;
}

void CAddressList::reset()
{
    int i;

    for (i = 0; i < getCount(); i++)
        m_4[i].clear();
}

void CWaySegments::clear()
{
    int i;

    for (i = 0; i < getCapacity(); i++)
        m_4[i].clear();
}

void clearDescriptions(CTmcTexts *list)
{
    int i;

    for (i = 0; i < list->count(); i++)
        list->m_4[i].clear();
}

int getChunkSize(NavObject6 *reader)
{
    return reader->m_1052 >> 2;
}
