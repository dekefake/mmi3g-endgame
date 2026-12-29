/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephoneFblockAccess;

class CBTTelStartupHandlerObject {
public:
    void vf18() __asm__("FUN_08409828");
    void vf20() __asm__("FUN_08409870");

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
