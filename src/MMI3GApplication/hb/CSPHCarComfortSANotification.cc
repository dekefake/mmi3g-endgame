/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSPHCarComfortSARequestC1Ev=0x090a5258 _ZN23CSPHCarComfortSARequestD1Ev=0x090a5284 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7ea70");
extern const char sourceFile[] __asm__("d_0999af04");
extern const char setText[] __asm__("d_0999d5d4");
extern const char clearText[] __asm__("d_0999d5d8");
extern const char notificationMessage[] __asm__("d_0999d5e0");

struct CSPHCarComfortSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHCarComfortSARequest : CSPHCarComfortSARequestHeader {
    CSPHCarComfortSARequest();
    ~CSPHCarComfortSARequest();
    void send() __asm__("FUN_090a9374");

    int m_8[28];
};

class CSPHCarComfortSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090a991c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHCarComfortSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(259, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHCarComfortSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
