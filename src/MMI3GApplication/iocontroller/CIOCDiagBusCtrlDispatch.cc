/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CIOCDiagMessage {
    char m_pad[20];
    int m_type;
};

extern const CHBTraceInfo kIOCDiagBusTrace __asm__("d_09d030c8");
extern const char kMsgIOCConnected[] __asm__("s_096b5758");
extern const char kMsgIOCDisconnected[] __asm__("s_096b576c");
extern const char kMsgIOCStatus[] __asm__("s_096b5784");
extern const char kMsgIOCUnhandled[] __asm__("s_096b5794");

class CIOCDiagBusCtrl {
public:
    void onConnected() __asm__("FUN_088fada0");
    void onDisconnected() __asm__("FUN_088fadfc");
    void onStatus(CIOCDiagMessage *msg) __asm__("FUN_088fae54");
    void onDefault(CIOCDiagMessage *msg) __asm__("FUN_088faf70");
    void handleMessage(CIOCDiagMessage *msg) __asm__("FUN_088fafb4");
};

void CIOCDiagBusCtrl::handleMessage(CIOCDiagMessage *msg)
{
    CHBTrace trace(&kIOCDiagBusTrace);
    switch (msg->m_type) {
    case 11:
        trace.info(kMsgIOCConnected);
        onConnected();
        break;
    case 12:
        trace.info(kMsgIOCDisconnected);
        onDisconnected();
        break;
    case 1:
        trace.info(kMsgIOCStatus);
        onStatus(msg);
        break;
    default:
        trace.warning(kMsgIOCUnhandled, msg->m_type);
        onDefault(msg);
        break;
    }
}
