/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSPHAddressbookSARequestC1Ev=0x0908e434 _ZN24CSPHAddressbookSARequestD1Ev=0x0908e508 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7e610");
extern const char sourceFile[] __asm__("d_0998f4a8");
extern const char setText[] __asm__("d_09991450");
extern const char clearText[] __asm__("d_09991454");
extern const char notificationMessage[] __asm__("d_0999145c");

struct CSPHAddressbookSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHAddressbookSARequest : CSPHAddressbookSARequestHeader {
    CSPHAddressbookSARequest();
    ~CSPHAddressbookSARequest();
    void send() __asm__("FUN_0908efb8");

    int m_8[217];
};

class CSPHAddressbookSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_0908fad8");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHAddressbookSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(226, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHAddressbookSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
