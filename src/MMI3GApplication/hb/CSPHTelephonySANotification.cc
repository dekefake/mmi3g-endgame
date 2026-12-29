/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSPHTelephonySARequestC1Ev=0x0910fcb8 _ZN22CSPHTelephonySARequestD1Ev=0x0910fd30 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7fdd0");
extern const char sourceFile[] __asm__("d_099c8f24");
extern const char setText[] __asm__("d_099cb0f0");
extern const char clearText[] __asm__("d_099cb0f4");
extern const char notificationMessage[] __asm__("d_099cb0fc");

struct CSPHTelephonySARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHTelephonySARequest : CSPHTelephonySARequestHeader {
    CSPHTelephonySARequest();
    ~CSPHTelephonySARequest();
    void send() __asm__("FUN_091116f0");

    int m_8[40];
};

class CSPHTelephonySA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_09111f7c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHTelephonySA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(248, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHTelephonySARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
