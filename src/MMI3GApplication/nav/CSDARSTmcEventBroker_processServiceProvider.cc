/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSDARSTmcEventBroker.h"

int propertyStatus(const char *property) __asm__("FUN_0809d03c");
extern const char textServiceProvider[] __asm__("s_0940a678");
extern const char textActivateSdarsRequests[] __asm__("s_0940a9bc");
int startupMilliseconds() __asm__("FUN_08df17e8");

void CSDARSTmcEventBroker::processServiceProvider()
{
    if (m_tuner) {
        int provider = propertyStatus((const char *)m_tuner->configFunction() + 424);
        m_logger.info(2, textServiceProvider, provider);
    }
}

void CSDARSTmcEventBroker::activateRequests()
{
    if (!m_active) {
        m_active = 1;
        int time = startupMilliseconds();
        m_logger.info(2, textActivateSdarsRequests, time);
        setNotifications();
    }
}
