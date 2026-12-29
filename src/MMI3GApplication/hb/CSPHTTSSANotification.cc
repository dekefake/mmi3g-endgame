/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHTTSSARequestC1Ev=0x0911494c _ZN16CSPHTTSSARequestD1Ev=0x09114984 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7ff10");
extern const char sourceFile[] __asm__("d_099cc09c");
extern const char setText[] __asm__("d_099ccee4");
extern const char clearText[] __asm__("d_099ccee8");
extern const char notificationMessage[] __asm__("d_099ccef0");

struct CSPHTTSSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHTTSSARequest : CSPHTTSSARequestHeader {
    CSPHTTSSARequest();
    ~CSPHTTSSARequest();
    void send() __asm__("FUN_091168e8");

    int m_8[11];
};

class CSPHTTSSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_09116c18");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHTTSSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(200, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHTTSSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
