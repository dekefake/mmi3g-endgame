/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CBTServiceClassC1Ev=0x08f6d184 _ZN12CBTProfileIdC1Ev=0x08f6d364 */
#include "CHBTrace.h"

#pragma interface

class CBTDeviceClassData;
class CBTServiceClass;

class CBTServiceClassList {
public:
    void resize(int, CBTServiceClass &) __asm__("FUN_08f6db8c");
    void clear() __asm__("FUN_08f6dc10");
};

class CBTServiceClass {
public:
    CBTServiceClass();

    int m_pad[3];
};

class CBTProfileIdList {
public:
    void clear() __asm__("FUN_08f6dd30");
};

class CBTProfileId {
public:
    CBTProfileId();

    int m_pad;
};

class CBTCompleteList {
public:
    CBTCompleteList &operator=(CBTCompleteList &btCompleteList) __asm__("FUN_08f6e4dc");
};

class CHBMemoryStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(CBTDeviceClassData *, int);
};

class CBTDeviceClassData {
public:
    unsigned char m_flag;
    unsigned char m_flag2;
};

class CSGVersionInfoClientClientBaseBroker {
public:
    static CSGVersionInfoClientClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08fb9e5c");
};

class CBthsBase {
public:
    static int onSMSReadDetails() __asm__("FUN_08fbc644");
    static int onSMSReadDetails2() __asm__("FUN_08fbc674");
};

class CCtemicBthsApi {
public:
    static int eventABActiveProfile(int, int pid, int flag) __asm__("FUN_08fc8e8c");
};

void createProxy() __asm__("FUN_08fba168");
extern const CHBTraceInfo traceOnSMSReadDetails __asm__("d_09d78324");
extern const CHBTraceInfo traceEventABActiveProfile __asm__("d_09d78420");
extern const char sSGVersionInfoClient[] __asm__("s_09952658");
extern const char sEventABActiveProfilePidFlag[] __asm__("s_09967b48");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(CBTProfileIdList *, int, CBTProfileId *) __asm__("FUN_08f6dcb4");
int assign(CBTCompleteList *, CBTCompleteList *) __asm__("FUN_08f6e49c");
unsigned short serviceUuid(CHBMemoryStream &mostPayload) __asm__("FUN_08f6eed0");

void CBTServiceClassList::clear()
{
    CBTServiceClass btServiceClass;
    resize(0, btServiceClass);
}

void CBTProfileIdList::clear()
{
    CBTProfileId btProfileId;
    handle(this, 0, &btProfileId);
}

CBTCompleteList &CBTCompleteList::operator=(CBTCompleteList &btCompleteList)
{
    if (this != &btCompleteList)
        assign(this, &btCompleteList);
    return *this;
}

unsigned short serviceUuid(CHBMemoryStream &mostPayload)
{
    CBTDeviceClassData btDeviceClassData;
    mostPayload.v5(&btDeviceClassData, 2);
    return btDeviceClassData.m_flag2 | (btDeviceClassData.m_flag << 8);
}

CSGVersionInfoClientClientBaseBroker *CSGVersionInfoClientClientBaseBroker::attach(const char *text, int value)
{
    return (CSGVersionInfoClientClientBaseBroker *)hbGetProxyMajor(sSGVersionInfoClient, text, createProxy, value, 1);
}

int CBthsBase::onSMSReadDetails()
{
    CHBTrace trace(&traceOnSMSReadDetails);
    return 1;
}

int CBthsBase::onSMSReadDetails2()
{
    CHBTrace trace(&traceOnSMSReadDetails);
    return 1;
}

int CCtemicBthsApi::eventABActiveProfile(int, int pid, int flag)
{
    CHBTrace trace(&traceEventABActiveProfile);
    trace.info(sEventABActiveProfilePidFlag, pid, flag);
    return 1;
}
