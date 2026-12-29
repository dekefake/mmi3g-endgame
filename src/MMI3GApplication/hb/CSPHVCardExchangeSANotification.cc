/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHVCardExchangeSARequestC1Ev=0x0911e9ac _ZN26CSPHVCardExchangeSARequestD1Ev=0x0911e9e4 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d800f0");
extern const char sourceFile[] __asm__("d_099cfa14");
extern const char setText[] __asm__("d_099d0920");
extern const char clearText[] __asm__("d_099d0924");
extern const char notificationMessage[] __asm__("d_099d092c");

struct CSPHVCardExchangeSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHVCardExchangeSARequest : CSPHVCardExchangeSARequestHeader {
    CSPHVCardExchangeSARequest();
    ~CSPHVCardExchangeSARequest();
    void send() __asm__("FUN_0911f488");

    int m_8[28];
};

class CSPHVCardExchangeSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_0911f9fc");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHVCardExchangeSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(194, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHVCardExchangeSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
