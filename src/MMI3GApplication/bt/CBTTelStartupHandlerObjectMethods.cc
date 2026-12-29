/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephoneFblockAccess;

class CBTTelStartupHandlerObject {
public:
    void vf18() __asm__("FUN_08409828");
    void vf20() __asm__("FUN_08409870");
    void vf10() __asm__("FUN_0840980c");
    void vf14() __asm__("FUN_0840981a");
    void vf28() __asm__("FUN_08409920");
    void vf2c() __asm__("FUN_0840992e");

private:
    int m_0[26];
    CTelephoneFblockAccess *m_104;
};

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

class CTelephoneFblockAccess {
public:
    CDABAttribute *lockState() __asm__("FUN_08509df4");
    CDABAttribute *callState() __asm__("FUN_08509e30");
    CDABAttribute *callDuration() __asm__("FUN_08509e44");
    CDABAttribute *getCallInfo() __asm__("FUN_08509e6c");
    CDABAttribute *suppService() __asm__("FUN_08509f20");
};

void CBTTelStartupHandlerObject::vf18()
{
    m_104->lockState()->enableNotification();
}

void CBTTelStartupHandlerObject::vf20()
{
    m_104->callState()->enableNotification();
    m_104->callDuration()->enableNotification();
    m_104->getCallInfo()->enableNotification();
    m_104->suppService()->enableNotification();
}

void CBTTelStartupHandlerObject::vf10()
{
}

void CBTTelStartupHandlerObject::vf14()
{
}

void CBTTelStartupHandlerObject::vf28()
{
}

void CBTTelStartupHandlerObject::vf2c()
{
}
