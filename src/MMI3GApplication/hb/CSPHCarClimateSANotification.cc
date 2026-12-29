/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSPHCarClimateSARequestC1Ev=0x0909e40c _ZN23CSPHCarClimateSARequestD1Ev=0x0909e424 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7e9d0");
extern const char sourceFile[] __asm__("d_09997aa4");
extern const char setText[] __asm__("d_0999ab10");
extern const char clearText[] __asm__("d_0999ab14");
extern const char notificationMessage[] __asm__("d_0999ab1c");

struct CSPHCarClimateSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHCarClimateSARequest : CSPHCarClimateSARequestHeader {
    CSPHCarClimateSARequest();
    ~CSPHCarClimateSARequest();
    void send() __asm__("FUN_090a3764");

    int m_8[63];
};

class CSPHCarClimateSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090a4598");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHCarClimateSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(293, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHCarClimateSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
