/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CHBServiceBaseD1Ev=0x08defea8 _ZTV27CGNavDevRouteGuidanceDevice=0x09866ce8 _ZN27CGNavDevRouteGuidanceDeviceD0Ev=0x08e2c6c8 _ZN27CGNavDevRouteGuidanceDeviceD1Ev=0x08e2c728 _ZN33CGNavDevRouteGuidanceDeviceClientD1Ev=0x08e2c6a8 _ZTV25CNavExDeviceLocationInput=0x098643e4 _ZN25CNavExDeviceLocationInputD0Ev=0x08e26124 _ZN25CNavExDeviceLocationInputD1Ev=0x08e26184 _ZN31CNavExDeviceLocationInputClientD1Ev=0x08e26104 _ZTV27CNavExDeviceMapRouteDisplay=0x0986418c _ZN27CNavExDeviceMapRouteDisplayD0Ev=0x08e24950 _ZN27CNavExDeviceMapRouteDisplayD1Ev=0x08e249b0 _ZN33CNavExDeviceMapRouteDisplayClientD1Ev=0x08e24930 _ZTV23CNavExDevicePositioning=0x09864064 _ZN23CNavExDevicePositioningD0Ev=0x08e244bc _ZN23CNavExDevicePositioningD1Ev=0x08e2451c _ZN29CNavExDevicePositioningClientD1Ev=0x08e2449c _ZTV17CNavExDeviceRoute=0x098639ac _ZN17CNavExDeviceRouteD0Ev=0x08e2396c _ZN17CNavExDeviceRouteD1Ev=0x08e239cc _ZN23CNavExDeviceRouteClientD1Ev=0x08e2394c _ZTV25CNavExDeviceRouteGuidance=0x0986384c _ZN25CNavExDeviceRouteGuidanceD0Ev=0x08e22d34 _ZN25CNavExDeviceRouteGuidanceD1Ev=0x08e22d94 _ZN31CNavExDeviceRouteGuidanceClientD1Ev=0x08e22d14 _ZTV24CNavExDeviceSpeechOutput=0x0986359c _ZN24CNavExDeviceSpeechOutputD0Ev=0x08e22890 _ZN24CNavExDeviceSpeechOutputD1Ev=0x08e228f0 _ZN30CNavExDeviceSpeechOutputClientD1Ev=0x08e22870 _ZTV25CNavExDeviceStatusControl=0x09862de0 _ZN25CNavExDeviceStatusControlD0Ev=0x08e21fb0 _ZN25CNavExDeviceStatusControlD1Ev=0x08e22010 _ZN31CNavExDeviceStatusControlClientD1Ev=0x08e21f90 _ZTV27CNavExDeviceTrailManagement=0x0986279c _ZN27CNavExDeviceTrailManagementD0Ev=0x08e21050 _ZN27CNavExDeviceTrailManagementD1Ev=0x08e210b0 _ZN33CNavExDeviceTrailManagementClientD1Ev=0x08e21030 _ZTV24CNavExDeviceWPNavigation=0x09861ee0 _ZN24CNavExDeviceWPNavigationD0Ev=0x08e20584 _ZN24CNavExDeviceWPNavigationD1Ev=0x08e205e4 _ZN30CNavExDeviceWPNavigationClientD1Ev=0x08e20564 _ZTV25CNavExLogdevLocationInput=0x09867ce0 _ZN25CNavExLogdevLocationInputD0Ev=0x08e2f348 _ZN25CNavExLogdevLocationInputD1Ev=0x08e2f3a8 _ZN31CNavExLogdevLocationInputClientD1Ev=0x08e2f328 _ZTV27CNavExLogdevMapRouteDisplay=0x09867ae4 _ZN27CNavExLogdevMapRouteDisplayD0Ev=0x08e2dd80 _ZN27CNavExLogdevMapRouteDisplayD1Ev=0x08e2dde0 _ZN33CNavExLogdevMapRouteDisplayClientD1Ev=0x08e2dd60 _ZTV23CNavExLogdevPositioning=0x09867864 _ZN23CNavExLogdevPositioningD0Ev=0x08e2d840 _ZN23CNavExLogdevPositioningD1Ev=0x08e2d898 _ZN29CNavExLogdevPositioningClientD1Ev=0x08e2d820 _ZTV25CNavExLogdevRouteGuidance=0x09866aec _ZN25CNavExLogdevRouteGuidanceD0Ev=0x08e2b278 _ZN25CNavExLogdevRouteGuidanceD1Ev=0x08e2b2d8 _ZN31CNavExLogdevRouteGuidanceClientD1Ev=0x08e2b258 _ZTV24CNavExLogdevSpeechOutput=0x098667fc _ZN24CNavExLogdevSpeechOutputD0Ev=0x08e2ae7c _ZN24CNavExLogdevSpeechOutputD1Ev=0x08e2aed4 _ZN30CNavExLogdevSpeechOutputClientD1Ev=0x08e2ae5c _ZTV25CNavExLogdevStatusControl=0x09865ca4 _ZN25CNavExLogdevStatusControlD0Ev=0x08e2a458 _ZN25CNavExLogdevStatusControlD1Ev=0x08e2a4b0 _ZN31CNavExLogdevStatusControlClientD1Ev=0x08e2a438 _ZTV27CNavExLogdevTrailManagement=0x098657cc _ZN27CNavExLogdevTrailManagementD0Ev=0x08e28cc4 _ZN27CNavExLogdevTrailManagementD1Ev=0x08e28d1c _ZN33CNavExLogdevTrailManagementClientD1Ev=0x08e28ca4 _ZTV24CNavExLogdevWPNavigation=0x098650c8 _ZN24CNavExLogdevWPNavigationD0Ev=0x08e27f48 _ZN24CNavExLogdevWPNavigationD1Ev=0x08e27fa0 _ZN30CNavExLogdevWPNavigationClientD1Ev=0x08e27f28 */
#pragma interface

class CHBServiceClient {
public:
    void unregisterClient(void *client) __asm__("FUN_0808fecc");
    void removeListener(void *listener) __asm__("FUN_08c6f068");
};

class CHBServiceBase {
public:
    ~CHBServiceBase();
    int m_0;
};

struct CGNavDevRouteGuidanceDeviceSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CGNavDevRouteGuidanceDeviceClient {
public:
    ~CGNavDevRouteGuidanceDeviceClient();
    char m_pad0[120];
    CGNavDevRouteGuidanceDeviceSlot m_slot;
};

class CGNavDevRouteGuidanceDevice {
public:
    virtual ~CGNavDevRouteGuidanceDevice();
    void stop() __asm__("FUN_08e2c67c");

    CGNavDevRouteGuidanceDeviceClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceLocationInputSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceLocationInputClient {
public:
    ~CNavExDeviceLocationInputClient();
    char m_pad0[120];
    CNavExDeviceLocationInputSlot m_slot;
};

class CNavExDeviceLocationInput {
public:
    virtual ~CNavExDeviceLocationInput();
    void stop() __asm__("FUN_08e26078");

    CNavExDeviceLocationInputClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceMapRouteDisplaySlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceMapRouteDisplayClient {
public:
    ~CNavExDeviceMapRouteDisplayClient();
    char m_pad0[120];
    CNavExDeviceMapRouteDisplaySlot m_slot;
};

class CNavExDeviceMapRouteDisplay {
public:
    virtual ~CNavExDeviceMapRouteDisplay();
    void stop() __asm__("FUN_08e2490c");

    CNavExDeviceMapRouteDisplayClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDevicePositioningSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDevicePositioningClient {
public:
    ~CNavExDevicePositioningClient();
    char m_pad0[120];
    CNavExDevicePositioningSlot m_slot;
};

class CNavExDevicePositioning {
public:
    virtual ~CNavExDevicePositioning();
    void stop() __asm__("FUN_08e24478");

    CNavExDevicePositioningClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceRouteSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceRouteClient {
public:
    ~CNavExDeviceRouteClient();
    char m_pad0[120];
    CNavExDeviceRouteSlot m_slot;
};

class CNavExDeviceRoute {
public:
    virtual ~CNavExDeviceRoute();
    void stop() __asm__("FUN_08e23928");

    CNavExDeviceRouteClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceRouteGuidanceSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceRouteGuidanceClient {
public:
    ~CNavExDeviceRouteGuidanceClient();
    char m_pad0[120];
    CNavExDeviceRouteGuidanceSlot m_slot;
};

class CNavExDeviceRouteGuidance {
public:
    virtual ~CNavExDeviceRouteGuidance();
    void stop() __asm__("FUN_08e22cd0");

    CNavExDeviceRouteGuidanceClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceSpeechOutputSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceSpeechOutputClient {
public:
    ~CNavExDeviceSpeechOutputClient();
    char m_pad0[120];
    CNavExDeviceSpeechOutputSlot m_slot;
};

class CNavExDeviceSpeechOutput {
public:
    virtual ~CNavExDeviceSpeechOutput();
    void stop() __asm__("FUN_08e2282c");

    CNavExDeviceSpeechOutputClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceStatusControlSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceStatusControlClient {
public:
    ~CNavExDeviceStatusControlClient();
    char m_pad0[120];
    CNavExDeviceStatusControlSlot m_slot;
};

class CNavExDeviceStatusControl {
public:
    virtual ~CNavExDeviceStatusControl();
    void stop() __asm__("FUN_08e21f34");

    CNavExDeviceStatusControlClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceTrailManagementSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceTrailManagementClient {
public:
    ~CNavExDeviceTrailManagementClient();
    char m_pad0[120];
    CNavExDeviceTrailManagementSlot m_slot;
};

class CNavExDeviceTrailManagement {
public:
    virtual ~CNavExDeviceTrailManagement();
    void stop() __asm__("FUN_08e20fd0");

    CNavExDeviceTrailManagementClient m_device;
    CHBServiceBase m_service;
};

struct CNavExDeviceWPNavigationSlot {
    char m_pad[48];
    CHBServiceClient *m_client;
};

class CNavExDeviceWPNavigationClient {
public:
    ~CNavExDeviceWPNavigationClient();
    char m_pad0[120];
    CNavExDeviceWPNavigationSlot m_slot;
};

class CNavExDeviceWPNavigation {
public:
    virtual ~CNavExDeviceWPNavigation();
    void stop() __asm__("FUN_08e20540");

    CNavExDeviceWPNavigationClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevLocationInputSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevLocationInputClient {
public:
    ~CNavExLogdevLocationInputClient();
    char m_pad0[120];
    CNavExLogdevLocationInputSlot m_slot;
};

class CNavExLogdevLocationInput {
public:
    virtual ~CNavExLogdevLocationInput();
    void stop() __asm__("FUN_08e2f238");

    CNavExLogdevLocationInputClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevMapRouteDisplaySlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevMapRouteDisplayClient {
public:
    ~CNavExLogdevMapRouteDisplayClient();
    char m_pad0[120];
    CNavExLogdevMapRouteDisplaySlot m_slot;
};

class CNavExLogdevMapRouteDisplay {
public:
    virtual ~CNavExLogdevMapRouteDisplay();
    void stop() __asm__("FUN_08e2dd34");

    CNavExLogdevMapRouteDisplayClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevPositioningSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevPositioningClient {
public:
    ~CNavExLogdevPositioningClient();
    char m_pad0[120];
    CNavExLogdevPositioningSlot m_slot;
};

class CNavExLogdevPositioning {
public:
    virtual ~CNavExLogdevPositioning();

    CNavExLogdevPositioningClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevRouteGuidanceSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevRouteGuidanceClient {
public:
    ~CNavExLogdevRouteGuidanceClient();
    char m_pad0[120];
    CNavExLogdevRouteGuidanceSlot m_slot;
};

class CNavExLogdevRouteGuidance {
public:
    virtual ~CNavExLogdevRouteGuidance();
    void stop() __asm__("FUN_08e2b1a8");

    CNavExLogdevRouteGuidanceClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevSpeechOutputSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevSpeechOutputClient {
public:
    ~CNavExLogdevSpeechOutputClient();
    char m_pad0[120];
    CNavExLogdevSpeechOutputSlot m_slot;
};

class CNavExLogdevSpeechOutput {
public:
    virtual ~CNavExLogdevSpeechOutput();

    CNavExLogdevSpeechOutputClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevStatusControlSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevStatusControlClient {
public:
    ~CNavExLogdevStatusControlClient();
    char m_pad0[120];
    CNavExLogdevStatusControlSlot m_slot;
};

class CNavExLogdevStatusControl {
public:
    virtual ~CNavExLogdevStatusControl();

    CNavExLogdevStatusControlClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevTrailManagementSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevTrailManagementClient {
public:
    ~CNavExLogdevTrailManagementClient();
    char m_pad0[120];
    CNavExLogdevTrailManagementSlot m_slot;
};

class CNavExLogdevTrailManagement {
public:
    virtual ~CNavExLogdevTrailManagement();

    CNavExLogdevTrailManagementClient m_device;
    CHBServiceBase m_service;
};

struct CNavExLogdevWPNavigationSlot {
    char m_pad[20];
    CHBServiceClient *m_client;
};

class CNavExLogdevWPNavigationClient {
public:
    ~CNavExLogdevWPNavigationClient();
    char m_pad0[120];
    CNavExLogdevWPNavigationSlot m_slot;
};

class CNavExLogdevWPNavigation {
public:
    virtual ~CNavExLogdevWPNavigation();

    CNavExLogdevWPNavigationClient m_device;
    CHBServiceBase m_service;
};

CGNavDevRouteGuidanceDevice::~CGNavDevRouteGuidanceDevice()
{
    stop();
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExDeviceLocationInput::~CNavExDeviceLocationInput()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceMapRouteDisplay::~CNavExDeviceMapRouteDisplay()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDevicePositioning::~CNavExDevicePositioning()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceRoute::~CNavExDeviceRoute()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceRouteGuidance::~CNavExDeviceRouteGuidance()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceSpeechOutput::~CNavExDeviceSpeechOutput()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceStatusControl::~CNavExDeviceStatusControl()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceTrailManagement::~CNavExDeviceTrailManagement()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExDeviceWPNavigation::~CNavExDeviceWPNavigation()
{
    stop();
    m_device.m_slot.m_client->unregisterClient(&m_device);
}

CNavExLogdevLocationInput::~CNavExLogdevLocationInput()
{
    stop();
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevMapRouteDisplay::~CNavExLogdevMapRouteDisplay()
{
    stop();
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevPositioning::~CNavExLogdevPositioning()
{
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevRouteGuidance::~CNavExLogdevRouteGuidance()
{
    stop();
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevSpeechOutput::~CNavExLogdevSpeechOutput()
{
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevStatusControl::~CNavExLogdevStatusControl()
{
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevTrailManagement::~CNavExLogdevTrailManagement()
{
    m_device.m_slot.m_client->removeListener(&m_device);
}

CNavExLogdevWPNavigation::~CNavExLogdevWPNavigation()
{
    m_device.m_slot.m_client->removeListener(&m_device);
}
