/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CTelStartupNotifier {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void setLockState(const int &state);
    virtual void setPowerState(const int &state);
    virtual void setRegisterState(const int &state);
    virtual void setSimState(const int &state);
};

class CPBTTelStartupHandler {
public:
    void notifyPowerOff() __asm__("FUN_08409e68");
    void notifyPowerError() __asm__("FUN_08409e98");
    void onPowerOff() __asm__("FUN_0841656a");

    int m_0;
    CTelStartupNotifier *m_notifier;
};

class CGTelStartupHandler {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void resetStates();

    void onPhoneStarted() __asm__("FUN_08416314");
    void onPhoneUnavailable() __asm__("FUN_08416490");
    void onPhoneDisconnected() __asm__("FUN_084165a2");

    CTelStartupNotifier *m_notifier;
};

class CTelephonyDevCtrlObject {
public:
    void setHandles(int first, int second, int third, int fourth) __asm__("FUN_08416b2c");

    int m_0[2];
    int m_second;
    int m_first;
    int m_third;
    int m_fourth;
};

void CPBTTelStartupHandler::notifyPowerOff()
{
    m_notifier->setPowerState(2);
    onPowerOff();
}

void CPBTTelStartupHandler::notifyPowerError()
{
    m_notifier->setPowerState(2);
    m_notifier->setLockState(6);
}

void CGTelStartupHandler::onPhoneStarted()
{
    m_notifier->setRegisterState(0);
    m_notifier->setPowerState(2);
    m_notifier->setLockState(2);
}

void CGTelStartupHandler::onPhoneUnavailable()
{
    m_notifier->setSimState(0);
    m_notifier->setRegisterState(4);
    m_notifier->setLockState(4);
}

void CGTelStartupHandler::onPhoneDisconnected()
{
    resetStates();
    m_notifier->setLockState(6);
}

void CTelephonyDevCtrlObject::setHandles(int first, int second, int third, int fourth)
{
    m_second = second;
    m_first = first;
    m_third = third;
    m_fourth = fourth;
}
