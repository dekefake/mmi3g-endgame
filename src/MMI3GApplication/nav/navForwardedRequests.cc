/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavAppRGSMController {
public:
    void handleRequest15() __asm__("FUN_081370ae");
};

class CGNavAppRGSM {
public:
    void request15() __asm__("FUN_0813733c");

    int m_0[22];
    CNavAppRGSMController m_controller1;
};

class CPResourcePrioManagerDevImpl {
public:
    void handleRequest13() __asm__("FUN_08de6ee8");
};

class CSyncDevice {
public:
    void request13() __asm__("FUN_081c8470");

    int m_0[6];
    CPResourcePrioManagerDevImpl m_controller1;
};

class CSNCNavRouteController {
public:
    void handleRequest2() __asm__("FUN_081eaf40");
    void handleRequest7() __asm__("FUN_081ea718");
};

class CSNCNavRouteController2 {
public:
    void handleRequest6() __asm__("FUN_081ebd80");
};

class CSNCNavRouteController3 {
public:
    void handleRequest8() __asm__("FUN_081ed9a8");
};

class CSNCNavRouteController4 {
public:
    void handleRequest9() __asm__("FUN_081ecea0");
    void handleRequest10() __asm__("FUN_081ec144");
    void handleRequest11() __asm__("FUN_081ec1d0");
    void handleRequest12() __asm__("FUN_081ec25c");
    void handleRequest13() __asm__("FUN_081ec32c");
    void handleRequest14() __asm__("FUN_081ec3c4");
    void handleRequest17() __asm__("FUN_081ed1a8");
};

class CSNCNavRouteController5 {
public:
    void handleRequest18() __asm__("FUN_081eb8e8");
};

class CSNCNavRouteImpl {
public:
    void request2() __asm__("FUN_081e9240");
    void request6() __asm__("FUN_081e9268");
    void request7() __asm__("FUN_081e9290");
    void request8() __asm__("FUN_081e92b8");
    void request9() __asm__("FUN_081e92e0");
    void request10() __asm__("FUN_081e9308");
    void request11() __asm__("FUN_081e9330");
    void request12() __asm__("FUN_081e9358");
    void request13() __asm__("FUN_081e9380");
    void request14() __asm__("FUN_081e93a8");
    void request17() __asm__("FUN_081e93d0");
    void request18() __asm__("FUN_081e93f8");

    int m_0[57];
    CSNCNavRouteController m_controller1;
    int m_232[590];
    CSNCNavRouteController3 m_controller3;
    int m_2596[4];
    CSNCNavRouteController4 m_controller4;
    int m_2616[5];
    CSNCNavRouteController2 m_controller2;
    int m_2640[2];
    CSNCNavRouteController5 m_controller5;
};

class CSNCNavSpeechOutputController {
public:
    void handleRequest2() __asm__("FUN_081f0f88");
    void handleRequest7() __asm__("FUN_081f1668");
};

class CSNCNavSpeechOutputImpl {
public:
    void request2() __asm__("FUN_081f06a4");
    void request7() __asm__("FUN_081f094c");

    int m_0[65];
    CSNCNavSpeechOutputController m_controller1;
};

class CSNCNavStatusControlController {
public:
    void handleRequest9() __asm__("FUN_081f3480");
};

class CSNCNavStatusControlImpl {
public:
    void request9() __asm__("FUN_081f1e40");

    int m_0[137];
    CSNCNavStatusControlController m_controller1;
};

class CSNCNavTrailMgtController {
public:
    void handleRequest4() __asm__("FUN_081f57b8");
    void handleRequest5() __asm__("FUN_081f56cc");
};

class CSNCNavTrailMgtImpl {
public:
    void request4() __asm__("FUN_081f445c");
    void request5() __asm__("FUN_081f4484");

    int m_0[42];
    CSNCNavTrailMgtController m_controller1;
};

class CSNCWPNavigationController {
public:
    void handleRequest11() __asm__("FUN_081f833c");
    void handleRequest12() __asm__("FUN_081f88b0");
};

class CSNCWPNavigationImpl {
public:
    void request11() __asm__("FUN_081f5c50");
    void request12() __asm__("FUN_081f5c78");

    int m_0[111];
    CSNCWPNavigationController m_controller1;
};

class CPersistenceHelperController {
public:
    void handleRequest7() __asm__("FUN_08d66b98");
};

class CGPersistenceHelper {
public:
    void request7() __asm__("FUN_08da9490");

    int m_0[23];
    CPersistenceHelperController m_controller1;
};

class CMediaClientListenerController {
public:
    void handleRequest10() __asm__("FUN_08ddff64");
    void handleRequest11() __asm__("FUN_08ddfe28");
    void handleRequest12() __asm__("FUN_08ddeb78");
    void handleRequest13() __asm__("FUN_08ddec18");
    void handleRequest19() __asm__("FUN_08ddf534");
    void handleRequest20() __asm__("FUN_08dde544");
    void handleRequest21() __asm__("FUN_08dde5b0");
};

class CMediaClientListener {
public:
    void request10() __asm__("FUN_08dd4b74");
    void request11() __asm__("FUN_08dd4ba0");
    void request12() __asm__("FUN_08dd4bcc");
    void request13() __asm__("FUN_08dd4bf8");
    void request19() __asm__("FUN_08dd4ec4");
    void request20() __asm__("FUN_08dd4ef0");
    void request21() __asm__("FUN_08dd4f1c");

    int m_0[333];
    CMediaClientListenerController m_controller1;
};

class CSensorAdapterController {
public:
    void handleRequest35() __asm__("FUN_0937e778");
    void handleRequest36() __asm__("FUN_0937e7ec");
};

class CSensorAdapter {
public:
    void request35() __asm__("FUN_08ef0568");
    void request36() __asm__("FUN_08ef0594");

    int m_0[362];
    CSensorAdapterController m_controller1;
};

void CGNavAppRGSM::request15()
{
    m_controller1.handleRequest15();
}

void CSyncDevice::request13()
{
    m_controller1.handleRequest13();
}

void CSNCNavRouteImpl::request2()
{
    m_controller1.handleRequest2();
}

void CSNCNavRouteImpl::request6()
{
    m_controller2.handleRequest6();
}

void CSNCNavRouteImpl::request7()
{
    m_controller1.handleRequest7();
}

void CSNCNavRouteImpl::request8()
{
    m_controller3.handleRequest8();
}

void CSNCNavRouteImpl::request9()
{
    m_controller4.handleRequest9();
}

void CSNCNavRouteImpl::request10()
{
    m_controller4.handleRequest10();
}

void CSNCNavRouteImpl::request11()
{
    m_controller4.handleRequest11();
}

void CSNCNavRouteImpl::request12()
{
    m_controller4.handleRequest12();
}

void CSNCNavRouteImpl::request13()
{
    m_controller4.handleRequest13();
}

void CSNCNavRouteImpl::request14()
{
    m_controller4.handleRequest14();
}

void CSNCNavRouteImpl::request17()
{
    m_controller4.handleRequest17();
}

void CSNCNavRouteImpl::request18()
{
    m_controller5.handleRequest18();
}

void CSNCNavSpeechOutputImpl::request2()
{
    m_controller1.handleRequest2();
}

void CSNCNavSpeechOutputImpl::request7()
{
    m_controller1.handleRequest7();
}

void CSNCNavStatusControlImpl::request9()
{
    m_controller1.handleRequest9();
}

void CSNCNavTrailMgtImpl::request4()
{
    m_controller1.handleRequest4();
}

void CSNCNavTrailMgtImpl::request5()
{
    m_controller1.handleRequest5();
}

void CSNCWPNavigationImpl::request11()
{
    m_controller1.handleRequest11();
}

void CSNCWPNavigationImpl::request12()
{
    m_controller1.handleRequest12();
}

void CGPersistenceHelper::request7()
{
    m_controller1.handleRequest7();
}

void CMediaClientListener::request10()
{
    m_controller1.handleRequest10();
}

void CMediaClientListener::request11()
{
    m_controller1.handleRequest11();
}

void CMediaClientListener::request12()
{
    m_controller1.handleRequest12();
}

void CMediaClientListener::request13()
{
    m_controller1.handleRequest13();
}

void CMediaClientListener::request19()
{
    m_controller1.handleRequest19();
}

void CMediaClientListener::request20()
{
    m_controller1.handleRequest20();
}

void CMediaClientListener::request21()
{
    m_controller1.handleRequest21();
}

void CSensorAdapter::request35()
{
    m_controller1.handleRequest35();
}

void CSensorAdapter::request36()
{
    m_controller1.handleRequest36();
}
