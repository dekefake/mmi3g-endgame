/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSWDLBthsClient15forwardRequest0Ev=0x08830af0 _ZN20CASWDLMediumProperty6notifyEv=0x0860a110 _ZN22CSPSwdlDevCtrlCOMProxy6reply4Ev=0x086b3b18 _ZN22CSPSwdlDevCtrlCOMProxy6reply9Ev=0x086b3ca0 _ZN22CSPSwdlDevCtrlCOMProxy7reply10Ev=0x08609fe4 _ZN22CSPSwdlDevCtrlCOMProxy7reply11Ev=0x086b3cdc _ZN22CSPSwdlDevCtrlCOMProxy7reply15Ev=0x086b3d18 _ZN23CSPHSwdlLoggingCOMProxy6reply1Ev=0x086b6118 _ZN23CSPHSwdlLoggingCOMProxy6reply3Ev=0x086b61c8 _ZN23CSPHSwdlLoggingCOMProxy6reply4Ev=0x086b6204 _ZN25CASWDLFileCopyManagerData12startCopyingEv=0x08640e6c _ZN25CSPHSwdlSelectionCOMProxy6reply1Ev=0x086b6f9c _ZN25CSPHSwdlSelectionCOMProxy6reply7Ev=0x08655250 _ZN25CSPHSwdlSelectionCOMProxy7reply15Ev=0x086b70c0 _ZN25CSPHSwdlSelectionCOMProxy7reply16Ev=0x086552c0 _ZN25CSPHSwdlSelectionCOMProxy7reply25Ev=0x086b7318 _ZN25CSPHSwdlSelectionCOMProxy7reply28Ev=0x086552fc _ZN25CSPHSwdlSelectionCOMProxy7reply29Ev=0x086b73dc _ZN25CSPHSwdlSelectionCOMProxy7reply30Ev=0x086b7418 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply1Ev=0x086bb1fc _ZN26CSPHSwdlDeviceInfoCOMProxy6reply2Ev=0x086bb238 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply4Ev=0x086bb2e4 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply5Ev=0x086bb320 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply6Ev=0x086bb35c _ZN26CSPHSwdlDeviceInfoCOMProxy6reply7Ev=0x086bb398 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply8Ev=0x086bb3d4 _ZN26CSPHSwdlDeviceInfoCOMProxy6reply9Ev=0x086bb450 _ZN26CSPHSwdlDeviceInfoCOMProxy7reply14Ev=0x086bb274 _ZN26CSPHSwdlDeviceInfoCOMProxy7reply15Ev=0x086bb4cc _ZN30CSGVersionInfoClientClientBase15forwardRequest3Ev=0x086ad200 _ZN30CSGVersionInfoClientClientBase18requestVersionListEv=0x086ad23c .LC0=0x095a59a4 .LC1=0x095c58f8 .LC2=0x095b09e4 .LC3=0x095b27e0 .LC4=0x095c5dc4 .LC5=0x095c3264 .LC6=0x095c5af0 .LC7=0x095c626c .LC8=0x096602b0 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSPSwdlDevCtrlProxy {
public:
    int request4(const void *listener) __asm__("FUN_086c2e68");
    int request9(const void *listener) __asm__("FUN_086c30a4");
    int request10(const void *listener) __asm__("FUN_086c30ec");
    int request11(const void *listener) __asm__("FUN_086c3134");
    int request15(const void *listener) __asm__("FUN_086c317c");
};

class CSPHSwdlDeviceInfoProxy {
public:
    int request11(const void *listener) __asm__("FUN_08720d80");
    int request1(const void *listener) __asm__("FUN_08720e00");
    int request2(const void *listener) __asm__("FUN_08720e48");
    int request14(const void *listener) __asm__("FUN_08720e90");
    int request4(const void *listener) __asm__("FUN_08720f10");
    int request5(const void *listener) __asm__("FUN_08720f58");
    int request6(const void *listener) __asm__("FUN_08720fa0");
    int request7(const void *listener) __asm__("FUN_08720fe8");
    int request8(const void *listener) __asm__("FUN_08721030");
    int request9(const void *listener) __asm__("FUN_087210d0");
    int request15(const void *listener) __asm__("FUN_08721170");
};

class CSPSwdlConfigProxy {
public:
    int request4(const void *listener) __asm__("FUN_08608430");
};

class CSPHSwdlSelectionProxy {
public:
    int request1(const void *listener) __asm__("FUN_0872bc58");
    int request7(const void *listener) __asm__("FUN_0872beac");
    int request15(const void *listener) __asm__("FUN_0872bef4");
    int request25(const void *listener) __asm__("FUN_0872c158");
    int request16(const void *listener) __asm__("FUN_0872c1f4");
    int request28(const void *listener) __asm__("FUN_0872c23c");
    int request29(const void *listener) __asm__("FUN_0872c284");
    int request30(const void *listener) __asm__("FUN_0872c2cc");
};

class CSGTelephonyDeviceSWUpdateProxy {
public:
    int request0(const void *listener) __asm__("FUN_08fb9f94");
    int request3(const void *listener) __asm__("FUN_08fe3014");
};

class CSPHSwdlLoggingProxy {
public:
    int request1(const void *listener) __asm__("FUN_08723c94");
    int request3(const void *listener) __asm__("FUN_08723d78");
    int request4(const void *listener) __asm__("FUN_08723dc0");
};

class CSPHBtPresCtrlProxy {
public:
    int request0(const void *listener) __asm__("FUN_091398a8");
};

class CSPSwdlDevCtrlCOMProxy {
public:
    int reply10();
    int reply4();
    int reply9();
    int reply11();
    int reply15();

private:
    int m_0[5];
    CSPSwdlDevCtrlProxy *m_proxy;
};

class CASWDLMediumProperty {
public:
    int notify();

private:
    int m_0[5];
    CSPHSwdlDeviceInfoProxy *m_proxy;
};

class CASWDLFileCopyManagerData {
public:
    int startCopying();

private:
    int m_0[5];
    CSPSwdlConfigProxy *m_proxy;
};

class CSPHSwdlSelectionCOMProxy {
public:
    int reply7();
    int reply16();
    int reply28();
    int reply1();
    int reply15();
    int reply25();
    int reply29();
    int reply30();

private:
    int m_0[5];
    CSPHSwdlSelectionProxy *m_proxy;
};

class CSGVersionInfoClientClientBase {
public:
    int forwardRequest3();
    int requestVersionList();

private:
    int m_0[5];
    CSGTelephonyDeviceSWUpdateProxy *m_proxy;
};

class CSPHSwdlLoggingCOMProxy {
public:
    int reply1();
    int reply3();
    int reply4();

private:
    int m_0[5];
    CSPHSwdlLoggingProxy *m_proxy;
};

class CSPHSwdlDeviceInfoCOMProxy {
public:
    int reply1();
    int reply2();
    int reply14();
    int reply4();
    int reply5();
    int reply6();
    int reply7();
    int reply8();
    int reply9();
    int reply15();

private:
    int m_0[5];
    CSPHSwdlDeviceInfoProxy *m_proxy;
};

class CSWDLBthsClient {
public:
    int forwardRequest0();

private:
    int m_0[5];
    CSPHBtPresCtrlProxy *m_proxy;
};

int CSPSwdlDevCtrlCOMProxy::reply10()
{
    if (m_proxy)
        return m_proxy->request10(this);
    hbAssertFailed(964, "CSWDLDevCtrlSelection.cpp");
    return 0;
}

int CSPSwdlDevCtrlCOMProxy::reply4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(852, "CSPSwdlDevCtrlCOMProxy.cpp");
    return 0;
}

int CSPSwdlDevCtrlCOMProxy::reply9()
{
    if (m_proxy)
        return m_proxy->request9(this);
    hbAssertFailed(948, "CSPSwdlDevCtrlCOMProxy.cpp");
    return 0;
}

int CSPSwdlDevCtrlCOMProxy::reply11()
{
    if (m_proxy)
        return m_proxy->request11(this);
    hbAssertFailed(980, "CSPSwdlDevCtrlCOMProxy.cpp");
    return 0;
}

int CSPSwdlDevCtrlCOMProxy::reply15()
{
    if (m_proxy)
        return m_proxy->request15(this);
    hbAssertFailed(996, "CSPSwdlDevCtrlCOMProxy.cpp");
    return 0;
}

int CASWDLMediumProperty::notify()
{
    if (m_proxy)
        return m_proxy->request11(this);
    hbAssertFailed(591, "CSWDLDevCtrlSelection.cpp");
    return 0;
}

int CASWDLFileCopyManagerData::startCopying()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(310, "CASWDLFileCopyManager.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply7()
{
    if (m_proxy)
        return m_proxy->request7(this);
    hbAssertFailed(1228, "CASWDLAutoRun.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply16()
{
    if (m_proxy)
        return m_proxy->request16(this);
    hbAssertFailed(1455, "CASWDLAutoRun.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply28()
{
    if (m_proxy)
        return m_proxy->request28(this);
    hbAssertFailed(1471, "CASWDLAutoRun.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply1()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(1110, "CSPHSwdlSelectionCOMProxy.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply15()
{
    if (m_proxy)
        return m_proxy->request15(this);
    hbAssertFailed(1244, "CSPHSwdlSelectionCOMProxy.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply25()
{
    if (m_proxy)
        return m_proxy->request25(this);
    hbAssertFailed(1407, "CSPHSwdlSelectionCOMProxy.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply29()
{
    if (m_proxy)
        return m_proxy->request29(this);
    hbAssertFailed(1487, "CSPHSwdlSelectionCOMProxy.cpp");
    return 0;
}

int CSPHSwdlSelectionCOMProxy::reply30()
{
    if (m_proxy)
        return m_proxy->request30(this);
    hbAssertFailed(1503, "CSPHSwdlSelectionCOMProxy.cpp");
    return 0;
}

int CSGVersionInfoClientClientBase::forwardRequest3()
{
    if (m_proxy)
        return m_proxy->request3(this);
    hbAssertFailed(303, "CSWDLITClient.cpp");
    return 0;
}

int CSGVersionInfoClientClientBase::requestVersionList()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(162, "CSWDLITClient.cpp");
    return 0;
}

int CSPHSwdlLoggingCOMProxy::reply1()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(306, "CSPHSwdlLoggingCOMProxy.cpp");
    return 0;
}

int CSPHSwdlLoggingCOMProxy::reply3()
{
    if (m_proxy)
        return m_proxy->request3(this);
    hbAssertFailed(349, "CSPHSwdlLoggingCOMProxy.cpp");
    return 0;
}

int CSPHSwdlLoggingCOMProxy::reply4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(365, "CSPHSwdlLoggingCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply1()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(618, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply2()
{
    if (m_proxy)
        return m_proxy->request2(this);
    hbAssertFailed(634, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply14()
{
    if (m_proxy)
        return m_proxy->request14(this);
    hbAssertFailed(650, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(677, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply5()
{
    if (m_proxy)
        return m_proxy->request5(this);
    hbAssertFailed(693, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply6()
{
    if (m_proxy)
        return m_proxy->request6(this);
    hbAssertFailed(709, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply7()
{
    if (m_proxy)
        return m_proxy->request7(this);
    hbAssertFailed(725, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply8()
{
    if (m_proxy)
        return m_proxy->request8(this);
    hbAssertFailed(741, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply9()
{
    if (m_proxy)
        return m_proxy->request9(this);
    hbAssertFailed(768, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSPHSwdlDeviceInfoCOMProxy::reply15()
{
    if (m_proxy)
        return m_proxy->request15(this);
    hbAssertFailed(800, "CSPHSwdlDeviceInfoCOMProxy.cpp");
    return 0;
}

int CSWDLBthsClient::forwardRequest0()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(429, "CSWDLBthsClient.cpp");
    return 0;
}
