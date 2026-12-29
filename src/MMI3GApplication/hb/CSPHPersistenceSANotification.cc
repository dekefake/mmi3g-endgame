/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSPHPersistenceSARequestC1Ev=0x090ebe28 _ZN24CSPHPersistenceSARequestD1Ev=0x090ebe84 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f650");
extern const char sourceFile[] __asm__("d_099b9dd0");
extern const char setText[] __asm__("d_099bb050");
extern const char clearText[] __asm__("d_099bb054");
extern const char notificationMessage[] __asm__("d_099bb05c");

struct CSPHPersistenceSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHPersistenceSARequest : CSPHPersistenceSARequestHeader {
    CSPHPersistenceSARequest();
    ~CSPHPersistenceSARequest();
    void send() __asm__("FUN_090ecb8c");

    int m_8[62];
};

class CSPHPersistenceSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090ed71c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHPersistenceSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(191, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHPersistenceSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
