/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");

extern const CHBTraceInfo s_skipFsmInitTrace __asm__("d_09cdb3e4");
extern const char s_skipFsmFile[] __asm__("s_09505808");
extern const char s_skipFsmInitMsg[] __asm__("s_09505b04");

extern const CHBTraceInfo s_mainFsmInitTrace __asm__("d_09cdb400");
extern const char s_mainFsmFile[] __asm__("s_09505fc4");
extern const char s_mainFsmInitMsg[] __asm__("s_095063ac");

extern const CHBTraceInfo s_telFsmInitTrace __asm__("d_09cdb51c");
extern const char s_telFsmFile[] __asm__("s_0950c9d0");
extern const char s_telFsmInitMsg[] __asm__("s_0950c9f8");

struct SMmeTimer {
    int m_0[3];
    int m_active;
    int isActive() const { return m_active != 0; }
    void start(int ms, int once) __asm__("FUN_08094afc");
};

struct SFsmStateBlockSmall {
    int m_0[3];
    int m_state;
    int m_initializing;
};

struct SFsmStateBlockLarge {
    int m_0[13];
    int m_state;
    int m_initializing;
};

class CGMmePlaybackFsmOwner {
public:
    void setSkipFsm(void *fsm) __asm__("FUN_08400f88");
    void setMainFsm(void *fsm) __asm__("FUN_0840304c");

private:
    int m_0;
    void *m_fsm;
};

void CGMmePlaybackFsmOwner::setMainFsm(void *fsm)
{
    if (m_fsm && fsm != m_fsm)
        hbAssertWarn(274, s_mainFsmFile);
    else
        m_fsm = fsm;
}

class CGMmePlaybackSkipFSM {
public:
    void setTimeout(const int *timeoutMs) __asm__("FUN_08400ff0");
    void initialize() __asm__("FUN_08402cdc");

private:
    void enterInitialState(int state) __asm__("FUN_08401418");

    char m_0[32];
    CGMmePlaybackFsmOwner *m_owner;
    char m_36[28];
    SFsmStateBlockSmall m_fsm;
    SMmeTimer m_timer;
    int m_timeoutMs;
};

void CGMmePlaybackSkipFSM::setTimeout(const int *timeoutMs)
{
    int value = *timeoutMs;
    m_timeoutMs = value;
    if (m_timer.isActive())
        m_timer.start(value, 1);
}

void CGMmePlaybackSkipFSM::initialize()
{
    CHBTrace trace(&s_skipFsmInitTrace);
    if (m_fsm.m_state != 9)
        hbAssertFailed(146, s_skipFsmFile);
    else {
        trace.info(s_skipFsmInitMsg);
        m_owner->setSkipFsm(this);
        m_fsm.m_initializing = 1;
        enterInitialState(0);
        m_fsm.m_initializing = 0;
    }
}

class CGMmePlaybackMainFSM {
public:
    void initialize() __asm__("FUN_08406d24");

private:
    void enterInitialState(int state) __asm__("FUN_084044b0");

    char m_0[32];
    CGMmePlaybackFsmOwner *m_owner;
    char m_36[88];
    SFsmStateBlockLarge m_fsm;
};

void CGMmePlaybackMainFSM::initialize()
{
    CHBTrace trace(&s_mainFsmInitTrace);
    if (m_fsm.m_state != 34)
        hbAssertFailed(262, s_mainFsmFile);
    else {
        trace.info(s_mainFsmInitMsg);
        m_owner->setMainFsm(this);
        m_fsm.m_initializing = 1;
        enterInitialState(0);
        m_fsm.m_initializing = 0;
    }
}

class CGBtTelFSM {
public:
    void initialize() __asm__("FUN_0841a1c4");

private:
    void enterInitialState(int state) __asm__("FUN_0841a058");

    char m_0[64];
    SFsmStateBlockSmall m_fsm;
};

void CGBtTelFSM::initialize()
{
    CHBTrace trace(&s_telFsmInitTrace);
    if (m_fsm.m_state != 16)
        hbAssertFailed(154, s_telFsmFile);
    else {
        trace.info(s_telFsmInitMsg);
        m_fsm.m_initializing = 1;
        enterInitialState(0);
        m_fsm.m_initializing = 0;
    }
}
