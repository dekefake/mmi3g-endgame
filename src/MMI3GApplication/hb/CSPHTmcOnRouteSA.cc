/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CDSIProxy {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int);
    const char *name() __asm__("FUN_086fcfd8");
};

class CSPHTmcOnRouteSA : public CDSIProxy {
public:
    void setAllAsyncResponseNotifications() __asm__("FUN_0905ce04");
    void setAllAttributeNotifications() __asm__("FUN_0905ce60");
};

class CSPHIconrendererClientBaseBroker {
public:
    static CSPHIconrendererClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0905ed28");
};

class CSPHTmcEngineeringClientBaseBroker {
public:
    static CSPHTmcEngineeringClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0906d650");
};

class CDiagnoseSpeechServiceClientBaseBroker {
public:
    static CDiagnoseSpeechServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_090878ac");
};

class CSPHCarClimateSA : public CDSIProxy {
public:
    void setAllAttributeNotifications() __asm__("FUN_0909e4f4");
};

class CSPHCarComfortSA : public CDSIProxy {
public:
    void setAllAttributeNotifications() __asm__("FUN_090a535c");
};

class CSPHNavigationSA : public CDSIProxy {
public:
    void setAllAsyncResponseNotifications() __asm__("FUN_090d8314");
    void setAllAttributeNotifications() __asm__("FUN_090d85b0");
};

class CSPHAMEngineeringClientBaseBroker {
public:
    static CSPHAMEngineeringClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09129388");
};

class CSPHBtPresCtrlClientBaseBroker {
public:
    static CSPHBtPresCtrlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09139784");
};

class CSPHCarServiceClientBaseBroker {
public:
    static CSPHCarServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_091622b8");
};

void createProxy() __asm__("FUN_0905f018");
void createProxy2() __asm__("FUN_0906d8a0");
void createProxy3() __asm__("FUN_09087b90");
void createProxy4() __asm__("FUN_09129650");
void createProxy5() __asm__("FUN_09139c3c");
void createProxy6() __asm__("FUN_09162670");
extern const char sSPHIconrenderer[] __asm__("d_0998b204");
extern const char sSPHTmcEngineering[] __asm__("d_0998bebc");
extern const char sDiagnoseSpeechService[] __asm__("d_0998ef8c");
extern const char sSPHAMEngineering[] __asm__("d_099d1f60");
extern const char sSPHBtPresCtrl[] __asm__("d_099d2de8");
extern const CHBTraceInfo traceSetAllAttributeNotifications __asm__("d_09d7df5c");
extern const CHBTraceInfo traceSetAllAsyncResponseNotifications __asm__("d_09d7df68");
extern const CHBTraceInfo traceSetAllAttributeNotifications2 __asm__("d_09d7e9dc");
extern const CHBTraceInfo traceSetAllAttributeNotifications3 __asm__("d_09d7ea7c");
extern const CHBTraceInfo traceSetAllAttributeNotifications4 __asm__("d_09d7f47c");
extern const CHBTraceInfo traceSetAllAsyncResponseNotifications2 __asm__("d_09d7f488");
extern const char sSettingAllAsyncResponseNotifications[] __asm__("s_0998a8b0");
extern const char sSettingAllAttributeNotifications[] __asm__("s_0998a8e0");
extern const char sSettingAllAttributeNotifications2[] __asm__("s_09997b34");
extern const char sSettingAllAttributeNotifications3[] __asm__("s_0999af94");
extern const char sSettingAllAsyncResponseNotifications2[] __asm__("s_099b233c");
extern const char sSettingAllAttributeNotifications4[] __asm__("s_099b236c");
extern const char sSPHCarService[] __asm__("s_099d4be8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

void CSPHTmcOnRouteSA::setAllAsyncResponseNotifications()
{
    CHBTrace trace(&traceSetAllAsyncResponseNotifications);
    trace.info(sSettingAllAsyncResponseNotifications, name());
    v12(0x80000000);
}

void CSPHTmcOnRouteSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications);
    trace.info(sSettingAllAttributeNotifications, name());
    v12(0xC0000000);
    v12(0xC0000001);
}

CSPHIconrendererClientBaseBroker *CSPHIconrendererClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHIconrendererClientBaseBroker *)hbGetProxyMajor(sSPHIconrenderer, text, createProxy, value, 1);
}

CSPHTmcEngineeringClientBaseBroker *CSPHTmcEngineeringClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHTmcEngineeringClientBaseBroker *)hbGetProxyMajor(sSPHTmcEngineering, text, createProxy2, value, 1);
}

CDiagnoseSpeechServiceClientBaseBroker *CDiagnoseSpeechServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CDiagnoseSpeechServiceClientBaseBroker *)hbGetProxyMajor(sDiagnoseSpeechService, text, createProxy3, value, 1);
}

void CSPHCarClimateSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications2);
    trace.info(sSettingAllAttributeNotifications2, name());
    v12(0xC0000021);
    v12(0xC0000004);
    v12(0xC0000000);
    v12(0xC0000005);
    v12(0xC0000006);
    v12(0xC0000007);
    v12(0xC0000001);
    v12(0xC0000002);
    v12(0xC0000008);
    v12(0xC0000009);
    v12(0xC000000A);
    v12(0xC0000003);
    v12(0xC000000B);
    v12(0xC000000C);
    v12(0xC000000D);
    v12(0xC000000F);
    v12(0xC0000010);
    v12(0xC0000011);
    v12(0xC0000012);
    v12(0xC0000013);
    v12(0xC0000023);
    v12(0xC0000022);
    v12(0xC0000016);
    v12(0xC0000024);
    v12(0xC0000025);
    v12(0xC0000026);
    v12(0xC0000014);
    v12(0xC0000015);
    v12(0xC0000017);
    v12(0xC0000018);
    v12(0xC000000E);
    v12(0xC0000019);
    v12(0xC000001A);
    v12(0xC000001B);
    v12(0xC000001C);
    v12(0xC000001D);
    v12(0xC000001E);
    v12(0xC000001F);
    v12(0xC0000020);
    v12(0xC0000027);
    v12(0xC0000028);
    v12(0xC0000029);
    v12(0xC000002A);
    v12(0xC000002B);
    v12(0xC000002C);
}

void CSPHCarComfortSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications3);
    trace.info(sSettingAllAttributeNotifications3, name());
    v12(0xC0000000);
    v12(0xC0000001);
    v12(0xC0000008);
    v12(0xC0000007);
    v12(0xC0000002);
    v12(0xC0000003);
    v12(0xC0000004);
    v12(0xC0000005);
    v12(0xC0000006);
    v12(0xC0000009);
    v12(0xC000000A);
    v12(0xC000000B);
    v12(0xC000000C);
    v12(0xC000000D);
    v12(0xC000000E);
    v12(0xC000000F);
    v12(0xC0000010);
    v12(0xC0000011);
    v12(0xC0000012);
    v12(0xC0000013);
    v12(0xC0000014);
    v12(0xC0000015);
    v12(0xC0000016);
    v12(0xC0000017);
    v12(0xC0000018);
    v12(0xC0000019);
    v12(0xC000001A);
    v12(0xC000001B);
    v12(0xC000001C);
    v12(0xC000001D);
    v12(0xC000001E);
    v12(0xC000001F);
    v12(0xC0000022);
    v12(0xC0000020);
    v12(0xC0000021);
    v12(0xC0000023);
    v12(0xC0000024);
}

void CSPHNavigationSA::setAllAsyncResponseNotifications()
{
    CHBTrace trace(&traceSetAllAsyncResponseNotifications2);
    trace.info(sSettingAllAsyncResponseNotifications2, name());
    v12(0x80000004);
    v12(0x80000000);
    v12(0x80000003);
    v12(0x80000002);
    v12(0x80000001);
    v12(0x80000005);
    v12(0x80000006);
    v12(0x80000007);
    v12(0x80000008);
    v12(0x8000000C);
    v12(0x80000009);
    v12(0x8000000A);
    v12(0x8000000B);
    v12(0x8000000E);
    v12(0x8000000F);
    v12(0x80000010);
    v12(0x8000000D);
    v12(0x80000011);
    v12(0x80000012);
    v12(0x80000013);
    v12(0x80000014);
    v12(0x80000015);
    v12(0x80000016);
    v12(0x80000017);
    v12(0x80000018);
    v12(0x80000019);
    v12(0x8000001A);
    v12(0x8000001B);
    v12(0x8000001C);
    v12(0x8000001D);
    v12(0x8000001E);
    v12(0x8000001F);
    v12(0x80000020);
    v12(0x80000021);
    v12(0x80000022);
    v12(0x80000023);
    v12(0x80000024);
    v12(0x80000025);
    v12(0x80000026);
    v12(0x80000027);
    v12(0x80000028);
    v12(0x80000029);
}

void CSPHNavigationSA::setAllAttributeNotifications()
{
    CHBTrace trace(&traceSetAllAttributeNotifications4);
    trace.info(sSettingAllAttributeNotifications4, name());
    v12(0xC0000011);
    v12(0xC0000010);
    v12(0xC000000F);
    v12(0xC000000E);
    v12(0xC0000014);
    v12(0xC0000013);
    v12(0xC0000012);
    v12(0xC0000016);
    v12(0xC0000004);
    v12(0xC000000C);
    v12(0xC0000000);
    v12(0xC0000007);
    v12(0xC0000005);
    v12(0xC0000015);
    v12(0xC0000003);
    v12(0xC0000006);
    v12(0xC000000B);
    v12(0xC0000008);
    v12(0xC0000001);
    v12(0xC000000A);
    v12(0xC0000002);
    v12(0xC0000009);
    v12(0xC000001F);
    v12(0xC0000020);
    v12(0xC0000021);
    v12(0xC0000018);
    v12(0xC000001D);
    v12(0xC0000017);
    v12(0xC000000D);
    v12(0xC0000019);
    v12(0xC000001A);
    v12(0xC000001B);
    v12(0xC000001C);
    v12(0xC000001E);
    v12(0xC0000022);
    v12(0xC0000023);
    v12(0xC0000024);
    v12(0xC0000025);
    v12(0xC0000026);
    v12(0xC0000027);
    v12(0xC0000028);
    v12(0xC0000029);
    v12(0xC000002A);
    v12(0xC000002B);
    v12(0xC000002C);
    v12(0xC000002D);
    v12(0xC000002E);
    v12(0xC000002F);
    v12(0xC0000030);
    v12(0xC0000031);
    v12(0xC0000032);
    v12(0xC0000033);
    v12(0xC0000034);
    v12(0xC0000035);
    v12(0xC0000036);
    v12(0xC0000037);
    v12(0xC0000038);
    v12(0xC0000039);
    v12(0xC000003A);
}

CSPHAMEngineeringClientBaseBroker *CSPHAMEngineeringClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHAMEngineeringClientBaseBroker *)hbGetProxyMajor(sSPHAMEngineering, text, createProxy4, value, 1);
}

CSPHBtPresCtrlClientBaseBroker *CSPHBtPresCtrlClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHBtPresCtrlClientBaseBroker *)hbGetProxyMajor(sSPHBtPresCtrl, text, createProxy5, value, 1);
}

CSPHCarServiceClientBaseBroker *CSPHCarServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHCarServiceClientBaseBroker *)hbGetProxyMajor(sSPHCarService, text, createProxy6, value, 1);
}
