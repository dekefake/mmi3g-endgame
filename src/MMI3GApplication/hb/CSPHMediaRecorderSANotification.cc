/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHMediaRecorderSARequestC1Ev=0x090d422c _ZN26CSPHMediaRecorderSARequestD1Ev=0x090d4258 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f330");
extern const char sourceFile[] __asm__("d_099afe88");
extern const char setText[] __asm__("d_099b130c");
extern const char clearText[] __asm__("d_099b1310");
extern const char notificationMessage[] __asm__("d_099b1318");

struct CSPHMediaRecorderSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHMediaRecorderSARequest : CSPHMediaRecorderSARequestHeader {
    CSPHMediaRecorderSARequest();
    ~CSPHMediaRecorderSARequest();
    void send() __asm__("FUN_090d5088");

    int m_8[37];
};

class CSPHMediaRecorderSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090d565c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHMediaRecorderSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(215, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHMediaRecorderSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
