/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN33CSPHInfotainmentRecorderSARequestC1Ev=0x090c8ff4 _ZN33CSPHInfotainmentRecorderSARequestD1Ev=0x090c9020 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f150");
extern const char sourceFile[] __asm__("d_099ac0d4");
extern const char setText[] __asm__("d_099acf88");
extern const char clearText[] __asm__("d_099acf8c");
extern const char notificationMessage[] __asm__("d_099acf94");

struct CSPHInfotainmentRecorderSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHInfotainmentRecorderSARequest : CSPHInfotainmentRecorderSARequestHeader {
    CSPHInfotainmentRecorderSARequest();
    ~CSPHInfotainmentRecorderSARequest();
    void send() __asm__("FUN_090ca5f4");

    int m_8[21];
};

class CSPHInfotainmentRecorderSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090cae24");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHInfotainmentRecorderSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(176, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHInfotainmentRecorderSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
