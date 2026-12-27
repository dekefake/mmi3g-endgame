/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CKeyEventC1Ev=0x087078f4 _ZN9CKeyEventD1Ev=0x08707940 */
#include "CKeyPanelDevCtrl.h"

enum { KEY_ON_OFF = 17, ON_OFF_LONG_PRESS_TIME = 1500 };

void logKey(int key, int source, int type, int time, int flags) __asm__("FUN_09027ab0");

extern const CHBTraceInfo traceKey __asm__("d_09ce2a5c");
extern const char sOnOffShortPressed[] __asm__("s_0959ab48");
extern const char sOnOffLongPressed[] __asm__("s_0959ab68");

void CKeyPanelDevCtrl::requestKeyInputAvailable(const unsigned code, unsigned type)
{
    CHBTrace trace(&traceKey);
    unsigned short key = code;
    unsigned short eventType = type;
    logKey(key, KEYSOURCE_FRONT, eventType, 0, 0);
    if (key == KEY_ON_OFF) {
        if (eventType == KEY_PRESSED) {
            if (m_onOffTimer)
                m_onOffTimer->start(ON_OFF_LONG_PRESS_TIME, 1);
            return;
        }
        if (eventType == KEY_RELEASED) {
            if (m_onOffTimer->isActive()) {
                trace.info(sOnOffShortPressed);
                m_onOffTimer->stop();
                eventType = KEY_PRESSED;
            } else {
                trace.info(sOnOffLongPressed);
                eventType = KEY_LONG_PRESSED;
            }
        }
    }
    CKeyEvent event;
    event.m_source = code >> 16 == 0 ? KEYSOURCE_FRONT : KEYSOURCE_REAR;
    event.m_key = key;
    event.m_type = eventType;
    updateKey(event);
}
