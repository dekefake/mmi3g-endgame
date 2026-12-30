/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CSPHSoundSARequestC1Ev=0x090f813c _ZN18CSPHSoundSARequestD1Ev=0x090f8170 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7f970");
extern const char sourceFile[] __asm__("d_099bfa28");
extern const char setText[] __asm__("d_099c1bc4");
extern const char clearText[] __asm__("d_099c1bc8");
extern const char notificationMessage[] __asm__("d_099c1bd0");

struct CSPHSoundSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHSoundSARequest : CSPHSoundSARequestHeader {
    CSPHSoundSARequest();
    ~CSPHSoundSARequest();
    void send() __asm__("FUN_090fc32c");

    int m_8[68];
};

class CSPHSoundSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_090fd4b4");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHSoundSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(253, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHSoundSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
