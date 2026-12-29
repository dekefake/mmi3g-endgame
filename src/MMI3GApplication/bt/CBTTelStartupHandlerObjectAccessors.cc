/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephoneFblockAccess;

class CBTTelStartupHandlerObject {
public:
    void vf1c() __asm__("FUN_0840984c");
    void vf24() __asm__("FUN_084098c8");

private:
    int m_0[26];
    CTelephoneFblockAccess *m_104;
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CTelephoneFblockAccess {
public:
    CCarRecord *lockState() __asm__("FUN_08509df4");
    CCarRecord *callState() __asm__("FUN_08509e30");
    CCarRecord *callDuration() __asm__("FUN_08509e44");
    CCarRecord *getCallInfo() __asm__("FUN_08509e6c");
    CCarRecord *suppService() __asm__("FUN_08509f20");
};

void CBTTelStartupHandlerObject::vf1c()
{
    m_104->lockState()->removeAllListeners();
}

void CBTTelStartupHandlerObject::vf24()
{
    m_104->callState()->removeAllListeners();
    m_104->callDuration()->removeAllListeners();
    m_104->getCallInfo()->removeAllListeners();
    m_104->suppService()->removeAllListeners();
}
