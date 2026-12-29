/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1Ei=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 .LC0=0x095b7760 .LC1=0x095cc624 .LC2=0x0994aaa4 */
#include "CHBTrace.h"

#pragma interface

class CASWDLBthsUpdate;
class CASWDLClient;
class CSwdlFlagMap;
class CASWDLCurrentDevices;
class CASWDLProcessTimerEvent;
class CASWDLUpdateImages;
class CASWDownloadCtrlDataContainer;
class CAWriteFFSDataTarget;
class CSWByteList;
class CChannelList;
class CHBString;
class CHBJobGPSBase;
class CHBParaTag;
class CSPSwdlDevCtrlDebug;
class CSwdlProgressClient;
class CSWDLDisplayClient;
class CSWTimerMap;
class CSwdlConfiguration;
class CSwdlDevCtrl;
class CSwdlLock;
class CSwdlString;
struct SwdlObject10;
class SwdlObject2;
class SwdlObject3;
struct SwdlObject4;
struct SwdlObject5;
struct SwdlObject6;
class SwdlObject7;
class SwdlObject8;
struct SwdlObject9;

class CASWDLBthsUpdate {
public:
    int vf114(int, int, int, int) __asm__("FUN_08fbc880");

    int m_pad0[6];
    int m_24;
    int m_pad28;
    SwdlObject8 *m_32;
};

class CASWDLClient {
public:
    void setDownloadFinished() __asm__("FUN_086b1fa4");
};

class CSwdlFlagMap {
public:
    int find(int *) __asm__("FUN_0865ff88");
    void remove(int) __asm__("FUN_08662af8");

    int m_0;
};

class CASWDLCurrentDevices {
public:
    void clearLast(int) __asm__("FUN_08662b10");

    int m_pad0[376];
    CSwdlFlagMap m_1504;
    int m_pad1508[6];
    CSwdlFlagMap m_1532;
    int m_pad1536[6];
    CSwdlFlagMap m_1560;
};

class CASWDLProcessTimerEvent {
public:
    SwdlObject3 **deleteTimers(CSWTimerMap *) __asm__("FUN_086a16f4");
};

class CASWDLUpdateImages {
public:
    void setState(int) __asm__("FUN_086dafb4");

    int m_pad0[8];
    int m_32;
};

class CASWDownloadCtrlDataContainer {
public:
    int dependencies() __asm__("FUN_08676e40");

    int m_pad0[174];
    int m_696;
};

class CAWriteFFSDataTarget {
public:
    int write(CSwdlString *) __asm__("FUN_086e45d0");

    SwdlObject6 *m_0;
};

class CSWByteList {
public:
    void squeeze() __asm__("FUN_0869f46c");
};

class CChannelList : public CSWByteList {
public:
    void resize(int, char *) __asm__("FUN_08066840");
};

class CHBString {
public:
    int assign() __asm__("FUN_080641d0");
    int operator=(const char *) __asm__("FUN_0806a1b8");

    SwdlObject10 *m_0;
};

class CHBJobGPSBase {
public:
    void release() __asm__("FUN_08fa1c84");

    int m_pad0;
    int m_4;
    int m_pad8[7];
    SwdlObject7 *m_36;
    int m_pad40[39];
    int m_196;
    int m_pad200[2];
    CHBString m_208;
};

class CHBParaTag {
public:
    int currentValue() __asm__("FUN_0809d2a8");

    int m_pad0[3];
    SwdlObject9 *m_12;
    unsigned short m_16;
};

class CSPSwdlDevCtrlDebug {
public:
    int setRegionVariantIgnored(int) __asm__("FUN_0862d520");
    static void requestIgnoreRegionVariant(void *) __asm__("FUN_0862d9e0");

    int m_0;
};

class CSwdlProgressClient {
public:
    int setPercent(int) __asm__("FUN_086b1aec");
};

class CSWDLDisplayClient : public CSwdlProgressClient {
public:
    int get(SwdlObject5 *) __asm__("FUN_086d69d4");
};

class CSWTimerMap {
public:
    SwdlObject3 **at(int) __asm__("FUN_086a16dc");

    int m_0;
};

class CSwdlConfiguration {
public:
    SwdlObject2 *hardware() __asm__("FUN_08677100");
};

class CSwdlDevCtrl {
public:
    int get(int *) __asm__("FUN_08623fc0");

    int m_pad0[124];
    CSPSwdlDevCtrlDebug m_496;
};

class CSwdlLock {
public:
    CSwdlLock(int);
    ~CSwdlLock();

    int m_pad0[2];
};

class CSwdlString {
public:
    int length() __asm__("FUN_08609b70");
    int c_str() __asm__("FUN_08609c86");
};

struct SwdlObject10 {
    int m_pad0[3];
    int m_12;
};

class SwdlObject2 {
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
    virtual void vf38(int);
};

class SwdlObject3 {
public:
    virtual ~SwdlObject3();
};

struct SwdlObject4 {
    int m_pad0[15];
    CHBString m_60;
};

struct SwdlObject5 {
    int m_pad0[5];
    char m_20;
};

struct SwdlObject6 {
    int m_pad0[10];
    int (*m_40)(CAWriteFFSDataTarget *, int, int);
};

class SwdlObject7 {
public:
    virtual ~SwdlObject7();
};

class SwdlObject8 {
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
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14c();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    virtual void vf174();
    virtual int vf178(int, int);
};

struct SwdlObject9 {
    int m_pad0;
    int m_4;
};

extern const CHBTraceInfo traceCHBParaNumber __asm__("d_09a6ba34");
extern CSwdlConfiguration *gSwdlDataContainer __asm__("d_09a3843c");
extern char traceContainer[] __asm__("d_09ce3c30");
extern CHBString s_error __asm__("d_09ce4994");
extern char s_empty[] __asm__("d_095bf7c0");
extern CChannelList s_publicKey __asm__("d_09ce4984");
extern const CHBTraceInfo traceInfo __asm__("d_09ce54cc");
extern const CHBTraceInfo moduleOpenedTrace __asm__("d_09ce5710");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d77c28");

int allocate(int) __asm__("FUN_0807e738");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void swdlObjectCall(int) __asm__("FUN_0868ae0c");

void handle2() __asm__("FUN_0869fcd8");
int swdlSetNfsServerB(SwdlObject4 *sub) __asm__("FUN_086a54e4");
void swdlObjectCall2(CASWDLClient *object) __asm__("FUN_086d1198");

int CHBParaTag::currentValue()
{
    int result;

    result = 0;
    CHBTrace trace(&traceCHBParaNumber);
    if (m_12->m_4 == 3)
        result = m_16;
    return result;
}

int CSwdlDevCtrl::get(int *data)
{
    CSPSwdlDevCtrlDebug::requestIgnoreRegionVariant(&m_496);
    gSwdlDataContainer->hardware()->vf38(*data);
    return m_496.setRegionVariantIgnored(*data);
}

void CASWDLCurrentDevices::clearLast(int id)
{
    int value2;
    int value3;
    int value4;
    int value;

    value = id;
    value2 = m_1504.find(&value);
    if (value2 != -1)
        m_1504.remove(value2);
    value3 = m_1532.find(&value);
    if (value3 != -1)
        m_1532.remove(value3);
    value4 = m_1560.find(&value);
    if (value4 != -1)
        m_1560.remove(value4);
}

int CASWDownloadCtrlDataContainer::dependencies()
{
    int value;

    CSwdlLock lock((int)traceContainer);
    if (!m_696) {
        value = allocate(216);
        if (value)
            swdlObjectCall(value);
        m_696 = value;
    }
    if (!m_696)
        hbAssertFailed(7056, "CASWDownloadCtrlDataContainer.cpp");
    return m_696;
}

void handle2()
{
    char value;

    if (s_error.m_0->m_12)
        s_error = s_empty;
    value = 0;
    s_publicKey.resize(0, &value);
    s_publicKey.squeeze();
}

SwdlObject3 **CASWDLProcessTimerEvent::deleteTimers(CSWTimerMap *timers)
{
    int i;
    SwdlObject3 **item;
    SwdlObject3 **item2;
    SwdlObject3 **result;

    for (i = 0; i < timers->m_0; i++) {
        item = timers->at(i);
        if (*item) {
            delete (*timers->at(i));
            item2 = timers->at(i);
            *item2 = 0;
            result = item2;
        } else {
            result = item;
        }
    }
    return result;
}

int swdlSetNfsServerB(SwdlObject4 *sub)
{
    return sub->m_60.assign();
}

void swdlObjectCall2(CASWDLClient *object)
{
    CHBTrace trace(&traceInfo);
    object->setDownloadFinished();
}

int CSWDLDisplayClient::get(SwdlObject5 *data)
{
    return setPercent(data->m_20);
}

void CASWDLUpdateImages::setState(int step)
{
    CHBTrace trace(&moduleOpenedTrace);
    trace.info("MU: Set updateState %d", step);
    m_32 = step;
}

int CAWriteFFSDataTarget::write(CSwdlString *text)
{
    int value;
    SwdlObject6 *item;

    value = text->c_str();
    item = m_0;
    return item->m_40(this, value, text->length());
}

void CHBJobGPSBase::release()
{
    CHBTrace trace(&traceInfo2);
    delete m_36;
    m_196 = 0;
    m_4 = 0;
    m_208 = "/dev/null";
    m_36 = 0;
}

int CASWDLBthsUpdate::vf114(int value, int value2, int value3, int value4)
{
    SwdlObject8 *item;

    if (m_24) {
        item = m_32;
        if (item)
            item->vf178(2, value4);
    }
    return 1;
}
