/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CPhonePart1416forwardRequest11Ev=0x08984240 _ZN12CPhonePart1416forwardRequest21Ev=0x0898427c _ZN12CPhonePart1416forwardRequest22Ev=0x089842b8 _ZN13CTelATHandler15forwardRequest5Ev=0x08998a28 _ZN13CTelATHandler15forwardRequest7Ev=0x0897bdd0 _ZN13CTelATHandler16forwardRequest28Ev=0x0897c05c _ZN13CTelATHandler16forwardRequest30Ev=0x0897c098 _ZN13CTelATHandler16forwardRequest31Ev=0x0897c0d4 _ZN13CTelATHandler16forwardRequest32Ev=0x0897c110 _ZN13CTelATHandler16forwardRequest33Ev=0x0897c14c _ZN13CTelATHandler16forwardRequest34Ev=0x0897c188 _ZN13CTelATHandler16forwardRequest35Ev=0x0897c1c4 _ZN13CTelATHandler16forwardRequest36Ev=0x0897c200 _ZN13CTelATHandler16forwardRequest37Ev=0x0897c23c _ZN13CTelATHandler16forwardRequest38Ev=0x0897c278 _ZN13CTelATHandler19requestRetryCounterEv=0x089989ec _ZN13CTelATHandler20prepareHWInformationEv=0x08998a64 _ZN13CTelATHandler9abortDialEv=0x0897c020 _ZN16CDeviceSmsClient15forwardRequest4Ev=0x0896ed28 _ZN16CSmsJobScheduler16forwardRequest11Ev=0x0897014c _ZN21CProfileManagerClient15forwardRequest3Ev=0x0899e32c _ZN21CProfileManagerClient25requestDeviceDisconnectedEv=0x0899e3ac _ZN22CPhonebookDeviceClient24requestAvailableStoragesEv=0x0899e160 _ZN22CPhonebookDeviceClient24requestSupportedStoragesEv=0x0899e19c _ZN7Sink22J15forwardRequest4Ev=0x0898dfc4 .LC0=0x096eff04 .LC1=0x096f0818 .LC2=0x096f4310 .LC3=0x09708478 .LC4=0x096f8d7c .LC5=0x096ff720 .LC6=0x0970b48c */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyDeviceSMSProxy {
public:
    int request4(const void *listener) __asm__("FUN_08fdfde8");
    int request11(const void *listener) __asm__("FUN_08fdff9c");
};

class CSGTelephonyDevicePhoneProxy {
public:
    int request0(const void *listener) __asm__("FUN_084d7a30");
    int request4(const void *listener) __asm__("FUN_084d7bd4");
    int request5(const void *listener) __asm__("FUN_084d7c1c");
    int request6(const void *listener) __asm__("FUN_084d7c64");
    int request7(const void *listener) __asm__("FUN_084d7cac");
    int request27(const void *listener) __asm__("FUN_084d7f74");
    int request28(const void *listener) __asm__("FUN_084d7fbc");
    int request30(const void *listener) __asm__("FUN_084d8058");
    int request31(const void *listener) __asm__("FUN_084d80a0");
    int request32(const void *listener) __asm__("FUN_084d80e8");
    int request33(const void *listener) __asm__("FUN_084d8130");
    int request34(const void *listener) __asm__("FUN_084d8178");
    int request35(const void *listener) __asm__("FUN_084d81c0");
    int request36(const void *listener) __asm__("FUN_084d8208");
    int request37(const void *listener) __asm__("FUN_084d8250");
    int request38(const void *listener) __asm__("FUN_084d8298");
};

class CSPHTelephonyProxy {
public:
    int request11(const void *listener) __asm__("FUN_08731afc");
    int request21(const void *listener) __asm__("FUN_08732050");
    int request22(const void *listener) __asm__("FUN_08732098");
};

class CSGDeviceDataProxy {
public:
    int request1(const void *listener) __asm__("FUN_084cec10");
    int request2(const void *listener) __asm__("FUN_084cec58");
};

class CSPProfileManagerProxy {
public:
    int request3(const void *listener) __asm__("FUN_091cd720");
    int request2(const void *listener) __asm__("FUN_091cd7c8");
};

class CDeviceSmsClient {
public:
    int forwardRequest4();

private:
    int m_0[5];
    CSGTelephonyDeviceSMSProxy *m_proxy;
};

class CSmsJobScheduler {
public:
    int forwardRequest11();

private:
    int m_0[5];
    CSGTelephonyDeviceSMSProxy *m_proxy;
};

class CTelATHandler {
public:
    int forwardRequest7();
    int abortDial();
    int forwardRequest28();
    int forwardRequest30();
    int forwardRequest31();
    int forwardRequest32();
    int forwardRequest33();
    int forwardRequest34();
    int forwardRequest35();
    int forwardRequest36();
    int forwardRequest37();
    int forwardRequest38();
    int requestRetryCounter();
    int forwardRequest5();
    int prepareHWInformation();

private:
    int m_0[5];
    CSGTelephonyDevicePhoneProxy *m_proxy;
};

class CPhonePart14 {
public:
    int forwardRequest11();
    int forwardRequest21();
    int forwardRequest22();

private:
    int m_0[5];
    CSPHTelephonyProxy *m_proxy;
};

class Sink22J {
public:
    int forwardRequest4();

private:
    int m_0[5];
    CSGTelephonyDevicePhoneProxy *m_proxy;
};

class CPhonebookDeviceClient {
public:
    int requestAvailableStorages();
    int requestSupportedStorages();

private:
    int m_0[5];
    CSGDeviceDataProxy *m_proxy;
};

class CProfileManagerClient {
public:
    int forwardRequest3();
    int requestDeviceDisconnected();

private:
    int m_0[5];
    CSPProfileManagerProxy *m_proxy;
};

int CDeviceSmsClient::forwardRequest4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(621, "CDeviceSmsClientBaseImpl.cpp");
    return 0;
}

int CSmsJobScheduler::forwardRequest11()
{
    if (m_proxy)
        return m_proxy->request11(this);
    hbAssertFailed(770, "CSmsPcGenFSMActionHandlerImpl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest7()
{
    if (m_proxy)
        return m_proxy->request7(this);
    hbAssertFailed(1784, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::abortDial()
{
    if (m_proxy)
        return m_proxy->request27(this);
    hbAssertFailed(2127, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest28()
{
    if (m_proxy)
        return m_proxy->request28(this);
    hbAssertFailed(2143, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest30()
{
    if (m_proxy)
        return m_proxy->request30(this);
    hbAssertFailed(2175, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest31()
{
    if (m_proxy)
        return m_proxy->request31(this);
    hbAssertFailed(2191, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest32()
{
    if (m_proxy)
        return m_proxy->request32(this);
    hbAssertFailed(2207, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest33()
{
    if (m_proxy)
        return m_proxy->request33(this);
    hbAssertFailed(2223, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest34()
{
    if (m_proxy)
        return m_proxy->request34(this);
    hbAssertFailed(2239, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest35()
{
    if (m_proxy)
        return m_proxy->request35(this);
    hbAssertFailed(2255, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest36()
{
    if (m_proxy)
        return m_proxy->request36(this);
    hbAssertFailed(2271, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest37()
{
    if (m_proxy)
        return m_proxy->request37(this);
    hbAssertFailed(2287, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest38()
{
    if (m_proxy)
        return m_proxy->request38(this);
    hbAssertFailed(2303, "CTelephonyPresCtrl.cpp");
    return 0;
}

int CTelATHandler::requestRetryCounter()
{
    if (m_proxy)
        return m_proxy->request0(this);
    hbAssertFailed(1650, "CTelephonyActionHandlerImpl.cpp");
    return 0;
}

int CTelATHandler::forwardRequest5()
{
    if (m_proxy)
        return m_proxy->request5(this);
    hbAssertFailed(1752, "CTelephonyActionHandlerImpl.cpp");
    return 0;
}

int CTelATHandler::prepareHWInformation()
{
    if (m_proxy)
        return m_proxy->request6(this);
    hbAssertFailed(1768, "CTelephonyActionHandlerImpl.cpp");
    return 0;
}

int CPhonePart14::forwardRequest11()
{
    if (m_proxy)
        return m_proxy->request11(this);
    hbAssertFailed(1253, "CTelephonyPresCtrlTracer.cpp");
    return 0;
}

int CPhonePart14::forwardRequest21()
{
    if (m_proxy)
        return m_proxy->request21(this);
    hbAssertFailed(1537, "CTelephonyPresCtrlTracer.cpp");
    return 0;
}

int CPhonePart14::forwardRequest22()
{
    if (m_proxy)
        return m_proxy->request22(this);
    hbAssertFailed(1553, "CTelephonyPresCtrlTracer.cpp");
    return 0;
}

int Sink22J::forwardRequest4()
{
    if (m_proxy)
        return m_proxy->request4(this);
    hbAssertFailed(1736, "CTelephonyDevicePhoneClientBaseImpl.cpp");
    return 0;
}

int CPhonebookDeviceClient::requestAvailableStorages()
{
    if (m_proxy)
        return m_proxy->request1(this);
    hbAssertFailed(539, "CPhonebookDownloadCtrlActionHandlerImpl.cpp");
    return 0;
}

int CPhonebookDeviceClient::requestSupportedStorages()
{
    if (m_proxy)
        return m_proxy->request2(this);
    hbAssertFailed(555, "CPhonebookDownloadCtrlActionHandlerImpl.cpp");
    return 0;
}

int CProfileManagerClient::forwardRequest3()
{
    if (m_proxy)
        return m_proxy->request3(this);
    hbAssertFailed(298, "CPhonebookDownloadCtrlActionHandlerImpl.cpp");
    return 0;
}

int CProfileManagerClient::requestDeviceDisconnected()
{
    if (m_proxy)
        return m_proxy->request2(this);
    hbAssertFailed(330, "CPhonebookDownloadCtrlActionHandlerImpl.cpp");
    return 0;
}
