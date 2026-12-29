/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHSSSSARequestC1Ev=0x090fdd8c _ZN16CSPHSSSSARequestD1Ev=0x090fddb8 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7fa10");
extern const char sourceFile[] __asm__("d_099c1f68");
extern const char setText[] __asm__("d_099c25c0");
extern const char clearText[] __asm__("d_099c25c4");
extern const char notificationMessage[] __asm__("d_099c25cc");

struct CSPHSSSSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHSSSSARequest : CSPHSSSSARequestHeader {
    CSPHSSSSARequest();
    ~CSPHSSSSARequest();
    void send() __asm__("FUN_090febf8");

    int m_8[2];
};

class CSPHSSSSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090fed44");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHSSSSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(168, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHSSSSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
