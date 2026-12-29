/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHSwdlSelectionSARequestC1Ev=0x0910a350 _ZN26CSPHSwdlSelectionSARequestD1Ev=0x0910a3e0 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7fd30");
extern const char sourceFile[] __asm__("d_099c68f8");
extern const char setText[] __asm__("d_099c8b10");
extern const char clearText[] __asm__("d_099c8b14");
extern const char notificationMessage[] __asm__("d_099c8b1c");

struct CSPHSwdlSelectionSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHSwdlSelectionSARequest : CSPHSwdlSelectionSARequestHeader {
    CSPHSwdlSelectionSARequest();
    ~CSPHSwdlSelectionSARequest();
    void send() __asm__("FUN_0910b9d4");

    int m_8[40];
};

class CSPHSwdlSelectionSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_0910c2a4");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHSwdlSelectionSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(237, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHSwdlSelectionSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
