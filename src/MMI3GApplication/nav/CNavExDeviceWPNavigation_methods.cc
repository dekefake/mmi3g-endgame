/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData2;
class SData3;
class SData4;
class SData5;
class SData6;
class SData7;
class SData8;
class SData9;

class SData {
public:
    char m_data0[168];
};

class CNavExDeviceWPNavigation {
public:
    void stop() __asm__("FUN_08e20540");

    char m_unused0[4];
    SData m_4;
    SData2 *m_172;
};

class CDTCPSourceProperty {
public:
    int registerClient(SData *) __asm__("FUN_0809a75c");

    char m_data0[428];
};

class SData2 {
public:
    char m_unused0[49788];
    CDTCPSourceProperty m_49788;
};

class CNavExDeviceTrailManagement {
public:
    void stop2() __asm__("FUN_08e20fd0");

    char m_unused0[4];
    SData m_4;
    SData3 *m_172;
};

class SData3 {
public:
    char m_unused0[61696];
    CDTCPSourceProperty m_61696;
    char m_unused62124[136];
    CDTCPSourceProperty m_62260;
    char m_unused62688[64];
    CDTCPSourceProperty m_62752;
    char m_unused63180[20];
    CDTCPSourceProperty m_63200;
};

class CNavExDeviceStatusControl {
public:
    void stop3() __asm__("FUN_08e21f34");

    char m_unused0[4];
    SData m_4;
    SData4 *m_172;
};

class SData4 {
public:
    char m_unused0[6244];
    CDTCPSourceProperty m_6244;
    char m_unused6672[400];
    CDTCPSourceProperty m_7072;
    char m_unused7500[3732];
    CDTCPSourceProperty m_11232;
    char m_unused11660[51964];
    CDTCPSourceProperty m_63624;
};

class CNavExDeviceSpeechOutput {
public:
    void stop4() __asm__("FUN_08e2282c");

    char m_unused0[4];
    SData m_4;
    SData5 *m_172;
};

class SData5 {
public:
    char m_unused0[40504];
    CDTCPSourceProperty m_40504;
    CDTCPSourceProperty m_40932;
};

class CNavExDeviceRouteGuidance {
public:
    void stop5() __asm__("FUN_08e22cd0");

    char m_unused0[4];
    SData m_4;
    SData6 *m_172;
};

class SData6 {
public:
    char m_unused0[47688];
    CDTCPSourceProperty m_47688;
    char m_unused48116[25552];
    CDTCPSourceProperty m_73668;
};

class CNavExDeviceRoute {
public:
    void stop6() __asm__("FUN_08e23928");

    char m_unused0[4];
    SData m_4;
    SData7 *m_172;
};

class SData7 {
public:
    char m_unused0[67132];
    CDTCPSourceProperty m_67132;
};

class CNavExDevicePositioning {
public:
    void stop7() __asm__("FUN_08e24478");

    char m_unused0[4];
    SData m_4;
    SData8 *m_172;
};

class SData8 {
public:
    char m_unused0[15612];
    CDTCPSourceProperty m_15612;
};

class CNavExDeviceMapRouteDisplay {
public:
    void stop8() __asm__("FUN_08e2490c");

    char m_unused0[4];
    SData m_4;
    SData9 *m_172;
};

class SData9 {
public:
    char m_unused0[70456];
    CDTCPSourceProperty m_70456;
};

void CNavExDeviceWPNavigation::stop()
{
    m_172->m_49788.registerClient(&m_4);
}

void CNavExDeviceTrailManagement::stop2()
{
    m_172->m_61696.registerClient(&m_4);
    m_172->m_62260.registerClient(&m_4);
    m_172->m_62752.registerClient(&m_4);
    m_172->m_63200.registerClient(&m_4);
}

void CNavExDeviceStatusControl::stop3()
{
    m_172->m_6244.registerClient(&m_4);
    m_172->m_7072.registerClient(&m_4);
    m_172->m_11232.registerClient(&m_4);
    m_172->m_63624.registerClient(&m_4);
}

void CNavExDeviceSpeechOutput::stop4()
{
    m_172->m_40504.registerClient(&m_4);
    m_172->m_40932.registerClient(&m_4);
}

void CNavExDeviceRouteGuidance::stop5()
{
    m_172->m_47688.registerClient(&m_4);
    m_172->m_73668.registerClient(&m_4);
}

void CNavExDeviceRoute::stop6()
{
    m_172->m_67132.registerClient(&m_4);
}

void CNavExDevicePositioning::stop7()
{
    m_172->m_15612.registerClient(&m_4);
}

void CNavExDeviceMapRouteDisplay::stop8()
{
    m_172->m_70456.registerClient(&m_4);
}
