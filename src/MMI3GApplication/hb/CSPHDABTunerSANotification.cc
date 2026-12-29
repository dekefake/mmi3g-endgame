/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHDABTunerSARequestC1Ev=0x090bd814 _ZN21CSPHDABTunerSARequestD1Ev=0x090bd82c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7eed0");
extern const char sourceFile[] __asm__("d_099a72dc");
extern const char setText[] __asm__("d_099a87f0");
extern const char clearText[] __asm__("d_099a87f4");
extern const char notificationMessage[] __asm__("d_099a87fc");

struct CSPHDABTunerSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHDABTunerSARequest : CSPHDABTunerSARequestHeader {
    CSPHDABTunerSARequest();
    ~CSPHDABTunerSARequest();
    void send() __asm__("FUN_090c05e0");

    int m_8[19];
};

class CSPHDABTunerSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090c0be0");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHDABTunerSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(217, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHDABTunerSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
