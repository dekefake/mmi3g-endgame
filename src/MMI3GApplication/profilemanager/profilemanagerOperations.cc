/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0968a934 .LC1=0x0968ad08 */
#include "CHBTrace.h"

class CDatabaseStartupClient;
class CHBDmsViewClient;
class CProfMgrPhoneStub;
class CProfMgrServiceStub;
class CProfileManagerCommandHandlerAddressbookJob9Data;
class CProfileManagerPresCtrl;
class CProfileManagerCommandHandlerAddressbookJobData;
class CProfilemanagerForwarder;
class CSetMaximumCacheSizeJobData;

class CDatabaseStartupClient {
public:
    int forwardRequest1() __asm__("FUN_08890754");

    int m_0;
};

class CHBDmsViewClient {
public:
    int addRef() __asm__("FUN_08f5d7a0");

    int m_pad0[9];
    char m_36[4];
};

class CProfMgrPhoneStub {
public:
    void setPhoneReady(int) __asm__("FUN_091cd1dc");

    int m_0;
};

class CProfMgrServiceStub {
public:
    void setMaximumCacheSize(int) __asm__("FUN_0919fa48");
    void setDownloadCount(int) __asm__("FUN_0919fbb0");

    int m_0;
};

class CProfileManagerCommandHandlerAddressbookJob9Data {
public:
    int get() __asm__("FUN_08893dbc");

    int m_pad0[61];
    CProfMgrPhoneStub m_244;
};

class CProfileManagerPresCtrl {
public:
    void restartDownloadResult(int *, int *) __asm__("FUN_08891f78");
};

class CProfileManagerCommandHandlerAddressbookJobData : public CProfileManagerPresCtrl {
public:
    void update() __asm__("FUN_08891ffc");

    int m_pad0[5];
    CProfMgrServiceStub m_20;
    int m_pad24[180];
    CDatabaseStartupClient m_744;
};

class CProfilemanagerForwarder {
public:
    void invoke() __asm__("FUN_08892df4");
};

class CSetMaximumCacheSizeJobData : public CProfilemanagerForwarder {
public:
    void call(int *) __asm__("FUN_08892e10");

    int m_pad0[5];
    CProfMgrServiceStub m_20;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cffa60");
extern const CHBTraceInfo traceInfo2 __asm__("d_09cffa84");

int atomic_add_value(void *, int) __asm__("FUN_0804992c");
int invoke(CProfileManagerCommandHandlerAddressbookJob9Data *) __asm__("FUN_08893da0");

void CProfileManagerCommandHandlerAddressbookJobData::update()
{
    int value;
    int value2;

    CHBTrace trace(&traceInfo);
    trace.info("[Tel <-- ProfMgr] request Download");
    m_744.forwardRequest1();
    m_20.setDownloadCount(0);
    value = 0;
    value2 = -1;
    restartDownloadResult(&value, &value2);
}

void CSetMaximumCacheSizeJobData::call(int *data)
{
    CHBTrace trace(&traceInfo2);
    trace.info("[HMI <-- ProfMgr] attrib maxPhoneCacheSize %d", *data);
    m_20.setMaximumCacheSize(*data);
    invoke();
}

int CProfileManagerCommandHandlerAddressbookJob9Data::get()
{
    m_244.setPhoneReady(1);
    return invoke(this);
}

int CHBDmsViewClient::addRef()
{
    return atomic_add_value(m_36, 1);
}
