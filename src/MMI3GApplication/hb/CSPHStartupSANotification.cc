/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7fab0");
extern const char sourceFile[] __asm__("d_099c2944");
extern const char setText[] __asm__("d_099c3488");
extern const char clearText[] __asm__("d_099c348c");
extern const char notificationMessage[] __asm__("d_099c3494");

struct CSPHStartupSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHStartupSARequest : CSPHStartupSARequestHeader {
    void send() __asm__("FUN_09100bc8");

    int m_8[2];
};

class CSPHStartupSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_09100ce8");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHStartupSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(186, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHStartupSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
