/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNADTelStartupHandlerObjectData;

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
};

class CNADTelStartupHandlerObject {
public:
    void vf1c() __asm__("FUN_08423cbc");
    void vf2c() __asm__("FUN_08423d80");

private:
    int m_0[26];
    CNADTelStartupHandlerObjectData *m_104;
};

class CNADTelStartupHandlerObjectData {
public:
    CCarRecord *lockState() __asm__("FUN_08509df4");
    CCarRecord *callState() __asm__("FUN_08509e30");
    CCarRecord *callDuration() __asm__("FUN_08509e44");
    CCarRecord *getCallInfo() __asm__("FUN_08509e6c");
    CCarRecord *suppService() __asm__("FUN_08509f20");
    CCarRecord *services() __asm__("FUN_08509fac");
    CCarRecord *vf1c() __asm__("FUN_0850a0ac");
    CCarRecord *vf2c() __asm__("FUN_0850a19c");
};

void CNADTelStartupHandlerObject::vf1c()
{
    m_104->vf1c()->removeAllListeners();
}

void CNADTelStartupHandlerObject::vf2c()
{
    m_104->lockState()->removeAllListeners();
    m_104->callState()->removeAllListeners();
    m_104->callDuration()->removeAllListeners();
    m_104->getCallInfo()->removeAllListeners();
    m_104->services()->removeAllListeners();
    m_104->suppService()->removeAllListeners();
    m_104->vf2c()->removeAllListeners();
}
