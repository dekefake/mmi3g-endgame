/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN25CSPHSwdlProgressSARequestC1Ev=0x09105ce4 _ZN25CSPHSwdlProgressSARequestD1Ev=0x09105d10 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7fc90");
extern const char sourceFile[] __asm__("d_099c5adc");
extern const char setText[] __asm__("d_099c6500");
extern const char clearText[] __asm__("d_099c6504");
extern const char notificationMessage[] __asm__("d_099c650c");

struct CSPHSwdlProgressSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHSwdlProgressSARequest : CSPHSwdlProgressSARequestHeader {
    CSPHSwdlProgressSARequest();
    ~CSPHSwdlProgressSARequest();
    void send() __asm__("FUN_091072f8");

    int m_8[4];
};

class CSPHSwdlProgressSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_09107498");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHSwdlProgressSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(176, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHSwdlProgressSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
