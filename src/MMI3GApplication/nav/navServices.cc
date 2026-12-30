/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

#pragma interface

class CCdmNobssManagement;
class CGClient;
class CGMapHydraClient;
class CGpsRingQueue;
class CISPosConnector;
class CISPosTwid;
class CLocationParamList;
class CLimList;
class CLocationDescriptorList;
class CNavMutex;
class CNavPayload;
class CSectionOptionsGrmMostMsgRouteInfo;
struct NavObject2;
struct NavObject3;
class NavObject4;
class SotAcdCDConfig;

class CCdmNobssManagement {
public:
    CCdmNobssManagement *instance() __asm__("FUN_08e8d52c");
    int restoreNobss(CCdmNobssManagement *, int) __asm__("FUN_08e8e94c");
};

class CGClient {
public:
    static int create(CGMapHydraClient *, void *) __asm__("FUN_08c85718");
};

class CGMapHydraClient {
public:
    void connect() __asm__("FUN_0934918c");

    int m_pad0;
    int m_4;
};

class CGpsRingQueue {
public:
    int peek(void *, int, int *, int) __asm__("FUN_08ea1b88");
};

class CISPosConnector {
public:
    int succeed2(int, int, int) __asm__("FUN_08ee61d0");
    int succeed(CISPosTwid *, int) __asm__("FUN_08ee6208");
};

class CISPosTwid {
public:
    int getVid() __asm__("FUN_08ede564");
    int isReverse() __asm__("FUN_08ede574");
};

class CLocationParamList {
public:
    int addParamA(int, int, CSectionOptionsGrmMostMsgRouteInfo *) __asm__("FUN_08ea109c");
};

class CLimList : public CLocationParamList {
public:
    int add(int, CSectionOptionsGrmMostMsgRouteInfo *) __asm__("FUN_08ea10fc");
};

class CLocationDescriptorList {
public:
    int doValue() __asm__("FUN_08e9e2e4");

    int m_pad0;
    char m_4[4];
};

class CNavMutex {
public:
    int create() __asm__("FUN_08e88e3c");
    int release() __asm__("FUN_08e88ed8");
    int acquire() __asm__("FUN_08e88f4c");
};

class CNavPayload {
public:
    NavObject3 *getLength() __asm__("FUN_081fd174");
};

class CSectionOptionsGrmMostMsgRouteInfo {
public:
    NavObject4 *self() __asm__("FUN_0820448c");
};

struct NavObject2 {
    int m_pad0;
    CGpsRingQueue *m_4;
};

struct NavObject3 {
    short m_0;
    char m_pad2[2];
    int m_4;
};

class NavObject4 {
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
    virtual int vf28();
};

class SotAcdCDConfig {
public:
    int isForeignCd() __asm__("FUN_08f3d0ca");

    int m_pad0[7];
    int m_28;
};

extern char s_state __asm__("d_09d1a158");
extern char s_state2[] __asm__("d_09d1a160");
extern int s_state3 __asm__("d_09d1f880");
extern char s_state4[] __asm__("d_0988a184");
extern const CHBTraceInfo traceInfo __asm__("d_09d8ac38");
extern char s_state5[] __asm__("d_09a13598");
extern int s_state6 __asm__("d_09a60628");
extern CNavMutex s_state7 __asm__("d_09da5248");
extern char s_state8[] __asm__("d_0987f464");

void navObjectCall(void *) __asm__("FUN_08e913c4");
int navObjectCall2(int) __asm__("FUN_08e9c2e0");
int get0(void *) __asm__("FUN_08e9cd44");
int get(void *) __asm__("FUN_08ea2c40");
void lockNdl(void *) __asm__("FUN_08ea3cac");
void unlockNdl(void *, int) __asm__("FUN_08ea3d14");
int hasResource(int) __asm__("FUN_08ea4ecc");
int distributeParts(int, int, int) __asm__("FUN_08eb9bfc");
int prepareFullSpeechJob(int, int, int, int, int, int) __asm__("FUN_08ebd08c");
void setDatabaseEvent(int) __asm__("FUN_08ec0ad8");

void *getSettings() __asm__("FUN_08e913dc");
int hasMessage(NavObject2 *basket) __asm__("FUN_08e915ec");
int restoreNobss(CCdmNobssManagement *source, int size) __asm__("FUN_08e955dc");
int getSingleFileDriver(int value) __asm__("FUN_08e9b9b0");
int handle3(CLocationDescriptorList *object, CNavPayload *data) __asm__("FUN_08e9e3f0");
int readXacLayer(int value, int value2) __asm__("FUN_08eaf608");
int startCorridorSearch(int corridor, int destinations, int way, int callback, int job) __asm__("FUN_08ebd1bc");
int getXacTexts() __asm__("FUN_093a4850");

void *getSettings()
{
    if (!s_state) {
        navObjectCall(s_state2);
        s_state = 1;
    }
    return s_state2;
}

int hasMessage(NavObject2 *basket)
{
    int result;
    CGpsRingQueue *item;
    int data[113];
    int value;

    result = 0;
    item = basket->m_4;
    if (item) {
        value = 0;
        if (!item->peek(data, 452, &value, 0))
            result = 1;
    }
    return result;
}

int restoreNobss(CCdmNobssManagement *source, int size)
{
    return source->instance()->restoreNobss(source, size);
}

int getSingleFileDriver(int value)
{
    if (s_state3)
        return navObjectCall2(value);
    return 0;
}

int handle3(CLocationDescriptorList *object, CNavPayload *data)
{
    NavObject3 *item;
    int result;

    data->getLength()->m_0 = object->doValue();
    item = data->getLength();
    result = get0(object->m_4);
    item->m_4 = result;
    return result;
}

int CLimList::add(int value, CSectionOptionsGrmMostMsgRouteInfo *data)
{
    return addParamA(data->self()->vf28() + 5, value, data);
}

int readXacLayer(int value, int value2)
{
    int result;

    lockNdl(s_state4);
    result = distributeParts(value, value2, 1);
    unlockNdl(s_state4, 705);
    return result;
}

int startCorridorSearch(int corridor, int destinations, int way, int callback, int job)
{
    setDatabaseEvent(256);
    return prepareFullSpeechJob(corridor, destinations, 0, way, callback, job);
}

int CISPosConnector::succeed(CISPosTwid *twid, int falt)
{
    return succeed2(twid->getVid(), twid->isReverse(), falt);
}

int SotAcdCDConfig::isForeignCd()
{
    int result;

    result = m_28;
    m_28 = 0;
    return result;
}

void CGMapHydraClient::connect()
{
    CHBTrace trace(&traceInfo);
    if (!CGClient::create(this, &m_4) || !m_4) {
        trace.error(s_state5);
        m_4 = 0;
    }
}

int getXacTexts()
{
    int result;
    int value;
    int result2;
    int value2;

    result = s_state6;
    if (result && hasResource(result))
        return result;
    s_state7.create();
    s_state7.acquire();
    value = s_state6;
    if (value && hasResource(value)) {
        result2 = result;
    } else {
        value2 = get(s_state8);
        s_state6 = value2;
        result2 = value2;
    }
    s_state7.release();
    return result2;
}
