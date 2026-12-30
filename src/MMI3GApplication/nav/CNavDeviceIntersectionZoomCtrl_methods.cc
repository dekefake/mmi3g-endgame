/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData7;
class SData4;
class SData6;
class SData2;

class CMostInfoListener {
public:
    char m_data0[36];
};

class CNavDeviceIntersectionZoomCtrl {
public:
    void doOnDisconnected() __asm__("FUN_081c307c");

    char m_unused0[128];
    CMostInfoListener m_128;
    SData7 *m_164;
};

class CMostDeviceRegistry {
public:
    int removeListener(CMostInfoListener &) __asm__("FUN_0808ee78");

    char m_data[4];
};

class SData7 {
public:
    CMostDeviceRegistry m_0;
};

class CRouteManager {
public:
    int getNextDestination(int, int) __asm__("FUN_081fee40");
};

class CGrmNotifications {
public:
    int routeGuidanceDestinationInfoSet(int) __asm__("FUN_08203da0");
};

class SData8 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[4];
    SData4 *m_4;
    SData8 m_8;
};

class SData4 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData9 {
public:
    char m_data[4];
};

class SData5 {
public:
    char m_unused0[4];
    SData6 *m_4;
    SData9 m_8;
};

class SData6 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData10 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    SData2 *m_4;
    SData10 m_8;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

CRouteManager *scoutScheduler() __asm__("FUN_081ffd9c");
void update(CRouteManager *, int, int, int) __asm__("FUN_081fef20");
int restartGuidance() __asm__("FUN_08208018");
void startGuidance(int handle, int segment, int mode) __asm__("FUN_081fccf0");
CGrmNotifications *grmNotifications() __asm__("FUN_08203bb8");
void publishDestination(int destination) __asm__("FUN_081fcda0");
int readPlan(int index, int kind) __asm__("FUN_081fcdec");
int writeTextValue(int, int, SData8 *, int) __asm__("FUN_0820449c");
int NavStreamWriteB4(SData3 *object, int value) __asm__("FUN_082045dc");
int writePointValue(int, int, SData9 *, int) __asm__("FUN_08204538");
int NavStreamWriteB5(SData5 *object, int value) __asm__("FUN_082045fc");
int writeInts(int, int, SData10 *, int) __asm__("FUN_08e9d718");
int handle4(SData *data, int value) __asm__("FUN_0820461c");

void CNavDeviceIntersectionZoomCtrl::doOnDisconnected()
{
    m_164->m_0.removeListener(m_128);
}

void startGuidance(int handle, int segment, int mode)
{
    update(scoutScheduler(), handle, segment, mode);
    restartGuidance();
}

void publishDestination(int destination)
{
    grmNotifications()->routeGuidanceDestinationInfoSet(destination);
}

int readPlan(int index, int kind)
{
    return scoutScheduler()->getNextDestination(index, kind);
}

int NavStreamWriteB4(SData3 *object, int value)
{
    SData4 *data = object->m_4;
    return writeTextValue(data->m_4, data->m_8, &object->m_8, value);
}

int NavStreamWriteB5(SData5 *object, int value)
{
    SData6 *data = object->m_4;
    return writePointValue(data->m_4, data->m_8, &object->m_8, value);
}

int handle4(SData *data, int value)
{
    SData2 *data2 = data->m_4;
    return writeInts(data2->m_4, data2->m_8, &data->m_8, value);
}
