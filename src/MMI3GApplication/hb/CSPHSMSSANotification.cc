/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHSMSSARequestC1Ev=0x090f4d48 _ZN16CSPHSMSSARequestD1Ev=0x090f4d80 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f8d0");
extern const char sourceFile[] __asm__("d_099be644");
extern const char setText[] __asm__("d_099bf6a4");
extern const char clearText[] __asm__("d_099bf6a8");
extern const char notificationMessage[] __asm__("d_099bf6b0");

struct CSPHSMSSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHSMSSARequest : CSPHSMSSARequestHeader {
    CSPHSMSSARequest();
    ~CSPHSMSSARequest();
    void send() __asm__("FUN_090f7198");

    int m_8[16];
};

class CSPHSMSSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090f75e4");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHSMSSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(194, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHSMSSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
