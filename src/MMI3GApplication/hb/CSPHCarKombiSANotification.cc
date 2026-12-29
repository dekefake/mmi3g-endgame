/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHCarKombiSARequestC1Ev=0x090ad66c _ZN21CSPHCarKombiSARequestD1Ev=0x090ad6e0 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7ebb0");
extern const char sourceFile[] __asm__("d_0999f574");
extern const char setText[] __asm__("d_099a0bc8");
extern const char clearText[] __asm__("d_099a0bcc");
extern const char notificationMessage[] __asm__("d_099a0bd4");

struct CSPHCarKombiSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHCarKombiSARequest : CSPHCarKombiSARequestHeader {
    CSPHCarKombiSARequest();
    ~CSPHCarKombiSARequest();
    void send() __asm__("FUN_090b0c14");

    int m_8[50];
};

class CSPHCarKombiSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090b1120");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHCarKombiSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(219, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHCarKombiSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
