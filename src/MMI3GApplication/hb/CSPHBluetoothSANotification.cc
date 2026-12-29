/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSPHBluetoothSARequestC1Ev=0x09095388 _ZN22CSPHBluetoothSARequestD1Ev=0x090953fc */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo notificationTrace __asm__("d_09d7e7f0");
extern const char sourceFile[] __asm__("d_09993ca8");
extern const char setText[] __asm__("d_09995554");
extern const char clearText[] __asm__("d_09995558");
extern const char notificationMessage[] __asm__("d_09995560");

struct CSPHBluetoothSARequestHeader {
    short m_client;
    short m_type;
    int *m_notification;
};

struct CSPHBluetoothSARequest : CSPHBluetoothSARequestHeader {
    CSPHBluetoothSARequest();
    ~CSPHBluetoothSARequest();
    void send() __asm__("FUN_09098620");

    int m_8[23];
};

class CSPHBluetoothSA {
public:
    void setNotification(int *notification, bool set) __asm__("FUN_09098b4c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

void CSPHBluetoothSA::setNotification(int *notification, bool set)
{
    CHBTrace trace(&notificationTrace);
    if (!notification)
        hbAssertFailed(215, sourceFile);
    int id = *notification;
    trace.info(notificationMessage, name(), id, set ? setText : clearText);
    CSPHBluetoothSARequest request;
    request.m_notification = notification;
    request.m_type = set ? 0x9000 : 0x9001;
    request.m_client = this->id();
    request.send();
}
