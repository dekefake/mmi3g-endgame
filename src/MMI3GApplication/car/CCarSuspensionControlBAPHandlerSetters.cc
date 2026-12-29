/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CSuspensionBapData;
CSuspensionBapData *getSuspensionBapData(int handle) __asm__("FUN_091e4682");
void notifySuspensionBapProperty(CSuspensionBapData *data, int channel, int propId) __asm__("FUN_08c5c738");
int writeSuspensionProperty10(CSuspensionBapData *data, int value) __asm__("FUN_08876e40");
int writeSuspensionProperty11(CSuspensionBapData *data, int value) __asm__("FUN_08876e98");
int writeSuspensionProperty12(CSuspensionBapData *data, int value) __asm__("FUN_08876ef0");
int writeSuspensionProperty13(CSuspensionBapData *data, int value) __asm__("FUN_08876f48");
int writeSuspensionProperty14(CSuspensionBapData *data, int value) __asm__("FUN_08876fa0");
int writeSuspensionProperty15(CSuspensionBapData *data, int value) __asm__("FUN_08876ff8");

class CCarSuspensionControlBAPHandler {
public:
    int mapSettingValue(int rawValue) __asm__("FUN_08877378");
    void setLiftMode(int *setting) __asm__("FUN_08879188");
    void setTrailerMode(int *setting) __asm__("FUN_088791fc");
    void setJackMode(int *setting) __asm__("FUN_08879270");
    void setLoadingLevel(int *setting) __asm__("FUN_088792e4");
    void setRideHeight(int *setting) __asm__("FUN_08879358");
    void setDampingMode(int *setting) __asm__("FUN_088793cc");
private:
    char m_pad0[20];
    int m_initialized;
    int m_bapHandle;
    int m_pad28;
    int m_ready;
};

void CCarSuspensionControlBAPHandler::setLiftMode(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty10(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 10);
    }
}

void CCarSuspensionControlBAPHandler::setTrailerMode(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty11(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 11);
    }
}

void CCarSuspensionControlBAPHandler::setJackMode(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty12(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 12);
    }
}

void CCarSuspensionControlBAPHandler::setLoadingLevel(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty13(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 13);
    }
}

void CCarSuspensionControlBAPHandler::setRideHeight(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty14(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 14);
    }
}

void CCarSuspensionControlBAPHandler::setDampingMode(int *setting)
{
    if (m_initialized == 1 && m_ready == 1) {
        writeSuspensionProperty15(getSuspensionBapData(m_bapHandle), mapSettingValue(*setting));
        notifySuspensionBapProperty(getSuspensionBapData(m_bapHandle), 0, 15);
    }
}
