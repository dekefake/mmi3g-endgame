/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTMCTunerEventBroker.h"

int propertyStatus(const char *property) __asm__("FUN_0809d03c");
int propertyValue(const char *property) __asm__("FUN_0809e6ec");
extern const char textActivateTunerRequests[] __asm__("s_09409500");
int startupMilliseconds() __asm__("FUN_08df17e8");

void CTMCTunerEventBroker::processStatus()
{
    if (m_tuner) {
        int status = propertyStatus((const char *)m_tuner->statusFunction() + 424);
        updateStatus(status);
    }
}

void CTMCTunerEventBroker::processSwitch()
{
    if (m_tuner) {
        int value = propertyValue((const char *)m_tuner->switchFunction() + 424);
        updateSwitch(value);
    }
}

void CTMCTunerEventBroker::activateRequests()
{
    if (!m_active) {
        m_active = 1;
        int time = startupMilliseconds();
        m_logger.info(2, textActivateTunerRequests, time);
        setNotifications();
    }
}
