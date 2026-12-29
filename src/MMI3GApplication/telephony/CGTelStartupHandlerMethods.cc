/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTelephonyStub;

class CGTelStartupHandler {
public:
    void sendError(unsigned id) __asm__("FUN_08416838");
    void vf70(unsigned id) __asm__("FUN_0841691c");
    void switchPhonePowerOn() __asm__("FUN_08416950");
    void switchPhonePowerOff() __asm__("FUN_08416974");
    void handlePhonePowerError() __asm__("FUN_084169b4");
    void vf78() __asm__("FUN_084169cc");

private:
    int m_0;
    CSGTelephonyStub *m_4;
};

class CSGTelephonyStub {
public:
    void sendError(unsigned id) __asm__("FUN_0846c660");
};

void hbCheckFailed(int line, const char *file, const char *msg) __asm__("FUN_0807eea8");
extern const char sourceFileTelStartupHandler[] __asm__("s_0950b658");
extern const char textSwitchPhonePowerNotSupportedByGe[] __asm__("s_0950b8d4");
extern const char textUnhandledStartupEvent[] __asm__("s_0950b910");

void CGTelStartupHandler::sendError(unsigned id)
{
    m_4->sendError(17);
}

void CGTelStartupHandler::vf70(unsigned id)
{
    m_4->sendError(25);
}

void CGTelStartupHandler::switchPhonePowerOn()
{
    hbCheckFailed(593, sourceFileTelStartupHandler, textSwitchPhonePowerNotSupportedByGe);
}

void CGTelStartupHandler::switchPhonePowerOff()
{
    hbCheckFailed(602, sourceFileTelStartupHandler, textSwitchPhonePowerNotSupportedByGe);
}

void CGTelStartupHandler::handlePhonePowerError()
{
    m_4->sendError(0);
}

void CGTelStartupHandler::vf78()
{
    hbCheckFailed(625, sourceFileTelStartupHandler, textUnhandledStartupEvent);
}
