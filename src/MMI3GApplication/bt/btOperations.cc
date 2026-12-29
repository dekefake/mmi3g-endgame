/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096908b8 .LC1=0x09693b98 */
#include "CHBTrace.h"

struct BtObject2;
class BtObject3;
class BtObject4;
class CConMan;
class CHBDmsSqlClientView;
class CtemicBthsCtrlApi;

struct BtObject2 {
    int m_pad0[263];
    int m_1052;
};

class BtObject3 {
public:
    int value() const { return m_0; }

    int m_0;
};

class BtObject4 {
public:
    int value() const { return m_0; }

    int m_0;
};

class CConMan {
public:
    void call(int) __asm__("FUN_088ac6e0");
};

class CHBDmsSqlClientView {
public:
    int get() __asm__("FUN_08f5d7c4");

    int m_pad0[16];
    BtObject3 m_64;
};

class CtemicBthsCtrlApi {
public:
    int name() __asm__("FUN_08fd095c");

    int m_pad0[37];
    BtObject4 m_148;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d00228");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d003c4");
extern char validityNames[] __asm__("d_09693fa4");

void btObjectCall(int, int, int) __asm__("FUN_088a98c8");
int conManEnumName(void *, int) __asm__("FUN_088abdd0");

void onIncomingVCard(BtObject2 *deviceId, int value) __asm__("FUN_088a165c");

void onIncomingVCard(BtObject2 *deviceId, int value)
{
    CHBTrace trace(&traceInfo);
    trace.info("[Tel-->Adb] incomming Vcard devID:%d", value);
    btObjectCall(deviceId->m_1052, value, 2);
}

void CConMan::call(int value)
{
    CHBTrace trace(&traceInfo2);
    trace.error("CConMan::requestDisconnectServiceFailed: FATAL: %s", conManEnumName(validityNames, value));
}

int CHBDmsSqlClientView::get()
{
    return m_64.value();
}

int CtemicBthsCtrlApi::name()
{
    return m_148.value() + 17;
}
