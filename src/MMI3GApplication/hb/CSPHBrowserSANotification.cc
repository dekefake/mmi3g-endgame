/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSPHBrowserSARequestC1Ev=0x090994c8 _ZN20CSPHBrowserSARequestD1Ev=0x0909950c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7e890");
extern const char sourceFile[] __asm__("d_09995930");
extern const char setText[] __asm__("d_099968e8");
extern const char clearText[] __asm__("d_099968ec");
extern const char notificationMessage[] __asm__("d_099968f4");

struct CSPHBrowserSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHBrowserSARequest : CSPHBrowserSARequestHeader {
    CSPHBrowserSARequest();
    ~CSPHBrowserSARequest();
    void send() __asm__("FUN_0909b2b0");

    int m_8[19];
};

class CSPHBrowserSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_0909b678");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHBrowserSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(196, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHBrowserSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
