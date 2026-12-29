/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kPersistencySysCtrlTrace __asm__("d_09cdf48c");
extern char gEmptyStringBuffer[] __asm__("d_09a31390");

struct CPersistencyClientName {
    int m_ptr;
    const char *text() const { return (const char *)(m_ptr + 17); }
};

struct CPersistencyRegistry {
    void registerClient(int *role, unsigned char mode, char *state) __asm__("FUN_085177b8");
    void unregisterClient(int *role) __asm__("FUN_0851789c");
    void setClientFlagA(int *role, unsigned char *val) __asm__("FUN_08516c98");
    void setClientFlagB(int *role, unsigned char *val) __asm__("FUN_08516c08");
    void notifyPowerMode(unsigned char mode, char flag) __asm__("FUN_085167a4");
};

extern const char kMsgUnregisterClient[] __asm__("s_095489f8");
extern const char kMsgRegisterClient[] __asm__("s_095489dc");
extern const char kMsgSetFlagA[] __asm__("s_09548af8");
extern const char kMsgSetFlagB[] __asm__("s_09548b1c");
extern const char kMsgPowerMode[] __asm__("s_09548f04");
extern const char kMsgTriggerUpdate[] __asm__("s_09548ef0");

class CPersistencySysCtrl {
public:
    void requestUnregisterClient(int *role) __asm__("FUN_08513fbc");
    void requestRegisterClient(int *role) __asm__("FUN_08513f44");
    void requestClientFlagA(int *role, unsigned char *val) __asm__("FUN_08514334");
    void requestClientFlagB(int *role, unsigned char *val) __asm__("FUN_085143ac");
    void requestPowerMode(unsigned char *mode, char *flag) __asm__("FUN_08514dac");
    void requestTriggerUpdate(int *role) __asm__("FUN_08514d38");

    char m_pad0[0x88];
    char m_notifier[0x70];
    unsigned char m_mode;
    char m_padF9[19];
    char m_state[56];
    CPersistencyRegistry m_registry;
};

void initPersistencyDefaultRole(int *slot) __asm__("FUN_0851401c");
void initPersistencyDefaultRole(int *slot)
{
    slot[2] = (int)gEmptyStringBuffer;
}

void CPersistencySysCtrl::requestUnregisterClient(int *role)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgUnregisterClient, *role + 17);
    m_registry.unregisterClient(role);
}

void CPersistencySysCtrl::requestRegisterClient(int *role)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgRegisterClient, *role + 17);
    m_registry.registerClient(role, m_mode, m_state);
}

void CPersistencySysCtrl::requestClientFlagA(int *role, unsigned char *val)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgSetFlagA, *role + 17, *val);
    m_registry.setClientFlagA(role, val);
}

void CPersistencySysCtrl::requestClientFlagB(int *role, unsigned char *val)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgSetFlagB, *role + 17, *val);
    m_registry.setClientFlagB(role, val);
}

void CPersistencySysCtrl::requestPowerMode(unsigned char *mode, char *flag)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgPowerMode, *mode, *flag);
    m_registry.notifyPowerMode(*mode, *flag);
}

void CPersistencySysCtrl::requestTriggerUpdate(int *role)
{
    CHBTrace trace(&kPersistencySysCtrlTrace);
    trace.info(kMsgTriggerUpdate, *role + 17);
    char *o = m_notifier;
    char *vt = *(char **)o + 64;
    int k = 1;
    (*(void (**)(char *, int *))(vt + 32))(o, &k);
}
