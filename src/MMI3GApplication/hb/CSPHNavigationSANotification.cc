/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSPHNavigationSARequestC1Ev=0x090e3e6c _ZN23CSPHNavigationSARequestD1Ev=0x090e4104 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f470");
extern const char sourceFile[] __asm__("d_099b22c8");
extern const char setText[] __asm__("d_099b86fc");
extern const char clearText[] __asm__("d_099b8700");
extern const char notificationMessage[] __asm__("d_099b8708");

struct CSPHNavigationSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHNavigationSARequest : CSPHNavigationSARequestHeader {
    CSPHNavigationSARequest();
    ~CSPHNavigationSARequest();
    void send() __asm__("FUN_090e55cc");

    int m_8[630];
};

class CSPHNavigationSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090e75dc");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHNavigationSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(413, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHNavigationSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
