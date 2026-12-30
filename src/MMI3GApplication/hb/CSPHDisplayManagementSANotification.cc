/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN30CSPHDisplayManagementSARequestC1Ev=0x090c7958 _ZN30CSPHDisplayManagementSARequestD1Ev=0x090c7984 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f0b0");
extern const char sourceFile[] __asm__("d_099aab64");
extern const char setText[] __asm__("d_099abc88");
extern const char clearText[] __asm__("d_099abc8c");
extern const char notificationMessage[] __asm__("d_099abc94");

struct CSPHDisplayManagementSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHDisplayManagementSARequest : CSPHDisplayManagementSARequestHeader {
    CSPHDisplayManagementSARequest();
    ~CSPHDisplayManagementSARequest();
    void send() __asm__("FUN_090c7db8");

    int m_8[43];
};

class CSPHDisplayManagementSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090c8718");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHDisplayManagementSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(182, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHDisplayManagementSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
