/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f1f0");
extern const char sourceFile[] __asm__("d_099ad404");
extern const char setText[] __asm__("d_099ad920");
extern const char clearText[] __asm__("d_099ad924");
extern const char notificationMessage[] __asm__("d_099ad92c");

struct CSPHKeyPanelSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHKeyPanelSARequest : CSPHKeyPanelSARequestHeader {
    void send() __asm__("FUN_090cc340");

    int m_8[3];
};

class CSPHKeyPanelSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090cc480");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHKeyPanelSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(160, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHKeyPanelSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
