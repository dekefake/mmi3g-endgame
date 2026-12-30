/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

unsigned short createThread(void (*entry)(), void *arg, const char *name) __asm__("FUN_080834e8");

void runKeyPanelWorker() __asm__("FUN_085fba74");
void runOnOffWorker() __asm__("FUN_085fff28");
void runDtcpWorker() __asm__("FUN_0873dad4");
void runFactorySettingsWorker() __asm__("FUN_087ae348");
void runMediaServiceWorker() __asm__("FUN_087b20cc");
void runDabIpCheckWorker() __asm__("FUN_088b4a08");
void runIOControllerWorker() __asm__("FUN_088d4cd4");
void runStarterWorker() __asm__("FUN_088dd2dc");
void runUsbWorker() __asm__("FUN_089c09ac");
void runUsbPowerMonitor() __asm__("FUN_089c09e4");

class CKeyPanelDevCtrl {
public:
    static unsigned short startWorker(const char *name) __asm__("FUN_085fb6d8");
};

class COnOffDevCtrl {
public:
    static unsigned short startWorker(const char *name) __asm__("FUN_085ffd7c");
};

class CPDTCPNvidiaDSP {
public:
    static unsigned short startWorker(const char *name) __asm__("FUN_0873d944");
};

class CPMMEFactorySettingsHandler {
public:
    static unsigned short startWorker(const char *name) __asm__("FUN_087ae1b0");
};

class CMediaServiceWorker {
public:
    static unsigned short startWorker(const char *name) __asm__("FUN_087b20ac");
};

class CDABTunerIPCheckThread {
public:
    static unsigned short create(const char *name) __asm__("FUN_088b3d54");
};

class CIOControllerPresCtrl {
public:
    static unsigned short start(const char *name) __asm__("FUN_088d4cb4");
};

class CStarterHandler {
public:
    static unsigned short startThread(const char *name) __asm__("FUN_088dd1ac");
};

class CSGUSBSDC {
public:
    static unsigned short startUsbWorker(const char *name) __asm__("FUN_089c07b8");
    static unsigned short startPowerMonitor(const char *name) __asm__("FUN_089c07d8");
};

unsigned short CKeyPanelDevCtrl::startWorker(const char *name)
{
    return createThread(&runKeyPanelWorker, 0, name);
}

unsigned short COnOffDevCtrl::startWorker(const char *name)
{
    return createThread(&runOnOffWorker, 0, name);
}

unsigned short CPDTCPNvidiaDSP::startWorker(const char *name)
{
    return createThread(&runDtcpWorker, 0, name);
}

unsigned short CPMMEFactorySettingsHandler::startWorker(const char *name)
{
    return createThread(&runFactorySettingsWorker, 0, name);
}

unsigned short CMediaServiceWorker::startWorker(const char *name)
{
    return createThread(&runMediaServiceWorker, 0, name);
}

unsigned short CDABTunerIPCheckThread::create(const char *name)
{
    return createThread(&runDabIpCheckWorker, 0, name);
}

unsigned short CIOControllerPresCtrl::start(const char *name)
{
    return createThread(&runIOControllerWorker, 0, name);
}

unsigned short CStarterHandler::startThread(const char *name)
{
    return createThread(&runStarterWorker, 0, name);
}

unsigned short CSGUSBSDC::startUsbWorker(const char *name)
{
    return createThread(&runUsbWorker, 0, name);
}

unsigned short CSGUSBSDC::startPowerMonitor(const char *name)
{
    return createThread(&runUsbPowerMonitor, 0, name);
}

