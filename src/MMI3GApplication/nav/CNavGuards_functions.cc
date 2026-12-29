/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: pthread_mutex_unlock=0x0804bd28 */
#pragma interface

class CHBInputStream;
class CPositionItemBase;
class CReorderEntryData;
class SData8;
class SData6;
class CWayWalkItem;
class SData11;

class CNavWaySegments {
public:
    int buildPseudoManeuvers() __asm__("FUN_08163da0");

    char m_data[4];
};

class SData {
public:
    char m_unused0[1252];
    CNavWaySegments m_1252;
};

class SData2 {
public:
    char m_unused0[36];
    CPositionItemBase *m_36;
};

class CPositionItemBase {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void forward() __asm__("FUN_0820e09c");
};

class SData3 {
public:
    char m_unused0[36];
    CReorderEntryData *m_36;
};

class CReorderEntryData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void forward3() __asm__("FUN_0821a5cc");
    int setReceiver(int) __asm__("FUN_0821a430");
};

class SData4 {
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
    virtual SData8 *vf2c();
};

class SotNavigation {
public:
    void forward5(int) __asm__("FUN_082baff4");

    char m_data[4];
};

class SData8 {
public:
    char m_unused0[4];
    SotNavigation m_4;
};

class CGMap2DCameraState {
public:
    char m_data0[32];
};

class CGMapPoint {
public:
    char m_data0[8];
};

class CGMap2DHotArea {
public:
    char m_data0[24];
};

class EMapViewModeK {
public:
    char m_data0[4];
};

class CGMap2DMessageGMap2DPayloadPartG {
public:
    int update(CHBInputStream &) __asm__("FUN_0816a098");

    char m_data[4];
};

class CGMap2DPoint {
public:
    char m_unused0[8];
    CGMapPoint m_8;
    CGMapPoint m_16;
    CGMap2DCameraState m_24;
    int m_56;
    int m_60;
    unsigned m_64;
    int m_68;
    CGMap2DHotArea m_72;
    EMapViewModeK m_96;
    unsigned m_100;
    long m_104;
    long m_108;
    CGMap2DMessageGMap2DPayloadPartG m_112;
};

class CGSNavCurrentLDProxyReference {
public:
    SData6 *proxy() __asm__("FUN_08dc0a24");

    char m_data0[40];
};

class SData5 {
public:
    char m_unused0[44];
    CGSNavCurrentLDProxyReference m_44;
    int m_84;
};

class SData6 {
public:
    int m_0;
};

class SData7 {
public:
    short m_0;
    char m_unused2[2];
    int m_4;
};

class SData9 {
public:
    char m_unused0[24];
    CWayWalkItem *m_24;
};

class CWayWalkItem {
public:
    CWayWalkItem *doStore() __asm__("FUN_08ed5a68");
};

class CKdvMetaArrayPos {
public:
    int twid() __asm__("FUN_08ecbffc");
};

class SData10 {
public:
    char m_unused0[16];
    SData11 *m_16;
};

class SData12 {
public:
    char m_data[4];
};

class SData11 {
public:
    char m_unused0[1];
    SData12 m_1;
};

extern "C" {
int pthread_mutex_unlock(int);
}

int buildPseudoManeuvers2(SData *data) __asm__("FUN_0815d568");
int navJobBind_0(CPositionItemBase *, int) __asm__("FUN_0820df04");
int forward2(SData2 *object) __asm__("FUN_0820e0b8");
int forward4(SData3 *object) __asm__("FUN_0821a5ec");
SData4 *naviComponent() __asm__("FUN_08304464");
int continueSpeech(int output) __asm__("FUN_082bb00c");
int readViewMode(CHBInputStream &, int &) __asm__("FUN_08168d8c");
int readZoomState(CHBInputStream &, int &) __asm__("FUN_08168dc8");
int readVisibility(CHBInputStream &, int &) __asm__("FUN_08168e40");
CHBInputStream *readViewMode2(CHBInputStream *stream, CGMap2DPoint *object) __asm__("FUN_08d6875c");
SData6 *proxy2(SData5 *object) __asm__("FUN_08dc2100");
void postSemaphore(int semaphore) __asm__("FUN_08e88db4");
int assignBlock(SData7 *, int) __asm__("FUN_08e9e9a8");
int assignBlock2(SData7 *object, int value) __asm__("FUN_08e9e9c4");
CWayWalkItem *moveTarget(SData9 *target, int distance) __asm__("FUN_08ecb924");
void setPosition(CKdvMetaArrayPos *, SData10 *, SData12 *) __asm__("FUN_08ecc148");
int lengthBefore(CKdvMetaArrayPos *position, SData10 *pos) __asm__("FUN_08ecc190");
int createModule() __asm__("FUN_08ee86cc");
int createModule2() __asm__("FUN_08ee87c0");
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DCameraState &value) __asm__("FUN_08d30ce4");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DPoint &value) __asm__("FUN_08d31be8");
CHBInputStream &operator>>(CHBInputStream &stream, CGMapPoint &value) __asm__("FUN_08d663c4");
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DHotArea &value) __asm__("FUN_08d31660");
CHBInputStream &operator>>(CHBInputStream &stream, EMapViewModeK &value) __asm__("FUN_08168e04");

int buildPseudoManeuvers2(SData *data)
{
    data->m_1252.buildPseudoManeuvers();
    return 1;
}

int forward2(SData2 *object)
{
    object->m_36->vf08();
    object->m_36->forward();
    return navJobBind_0(object->m_36, 0);
}

int forward4(SData3 *object)
{
    object->m_36->vf08();
    object->m_36->forward3();
    return object->m_36->setReceiver(0);
}

int continueSpeech(int output)
{
    SData4 *data = naviComponent();
    data->vf2c()->m_4.forward5(output);
    return 1;
}

CHBInputStream *readViewMode2(CHBInputStream *stream, CGMap2DPoint *object)
{
    *stream >> object->m_24;
    readViewMode(*stream, object->m_56);
    *stream >> object->m_100;
    readZoomState(*stream, object->m_60);
    *stream >> object->m_64;
    *stream >> object->m_104;
    *stream >> *object;
    *stream >> object->m_8;
    *stream >> object->m_16;
    readVisibility(*stream, object->m_68);
    *stream >> object->m_72;
    *stream >> object->m_96;
    *stream >> object->m_108;
    object->m_112.update(*stream);
    return stream;
}

SData6 *proxy2(SData5 *object)
{
    SData6 *data = object->m_44.proxy();
    object->m_84 = data->m_0;
    return data;
}

void postSemaphore(int semaphore)
{
    pthread_mutex_unlock(semaphore);
}

int assignBlock2(SData7 *object, int value)
{
    object->m_0 = 0;
    object->m_4 = 0;
    return assignBlock(object, value);
}

CWayWalkItem *moveTarget(SData9 *target, int distance)
{
    CWayWalkItem *wayWalkItem = target->m_24->doStore();
    target->m_24 = wayWalkItem;
    return wayWalkItem;
}

int lengthBefore(CKdvMetaArrayPos *position, SData10 *pos)
{
    setPosition(position, pos, &pos->m_16->m_1);
    return position->twid();
}

int createModule2()
{
    return createModule() + 7216;
}
