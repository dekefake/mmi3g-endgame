/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7df50");
extern const char sourceFile[] __asm__("d_0998a850");
extern const char setText[] __asm__("d_0998ae18");
extern const char clearText[] __asm__("d_0998ae1c");
extern const char notificationMessage[] __asm__("d_0998ae24");

struct CSPHTmcOnRouteSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHTmcOnRouteSARequest : CSPHTmcOnRouteSARequestHeader {
    void send() __asm__("FUN_0905da5c");

    int m_8;
};

class CSPHTmcOnRouteSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_0905db58");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHTmcOnRouteSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(166, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHTmcOnRouteSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
