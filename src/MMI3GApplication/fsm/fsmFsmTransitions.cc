/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_CFsmFsm_trace __asm__("d_09a6c95c");
extern const char *const s_CFsmFsm_names[] __asm__("d_093e5a0c");
extern const char s_CFsmFsm_fmt[] __asm__("d_093e5290");

class CFsmFsm {
public:
    void transition(int p, int f, int t) __asm__("FUN_080e59f8");
    void exitState(int s) __asm__("FUN_080e591c");
    void enterState(int s) __asm__("FUN_080e5780");

private:
    char m_0[20];
    int m_active[8];
};

void CFsmFsm::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm_trace);
    trace.info(s_CFsmFsm_fmt, s_CFsmFsm_names[f], s_CFsmFsm_names[t], s_CFsmFsm_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}

extern const CHBTraceInfo s_CFsmFsm2_trace __asm__("d_09cd8b74");
extern const char *const s_CFsmFsm2_names[] __asm__("d_09487914");
extern const char s_CFsmFsm2_fmt[] __asm__("d_0948777c");

class CFsmFsm2 {
public:
    void transition(int p, int f, int t) __asm__("FUN_08316994");
    void exitState(int s) __asm__("FUN_083168f4");
    void enterState(int s) __asm__("FUN_08316744");

private:
    char m_0[8];
    int m_active[8];
};

void CFsmFsm2::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm2_trace);
    trace.info(s_CFsmFsm2_fmt, s_CFsmFsm2_names[f], s_CFsmFsm2_names[t], s_CFsmFsm2_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}

extern const CHBTraceInfo s_CFsmFsm3_trace __asm__("d_09cd8e58");
extern const char *const s_CFsmFsm3_names[] __asm__("d_09490c04");
extern const char s_CFsmFsm3_fmt[] __asm__("d_094909f8");

class CFsmFsm3 {
public:
    void transition(int p, int f, int t) __asm__("FUN_0834cb34");
    void exitState(int s) __asm__("FUN_0834ca78");
    void enterState(int s) __asm__("FUN_0834c91c");

private:
    char m_0[20];
    int m_active[8];
};

void CFsmFsm3::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm3_trace);
    trace.info(s_CFsmFsm3_fmt, s_CFsmFsm3_names[f], s_CFsmFsm3_names[t], s_CFsmFsm3_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}

extern const CHBTraceInfo s_CFsmFsm4_trace __asm__("d_09cd9e84");
extern const char *const s_CFsmFsm4_names[] __asm__("d_094f6600");
extern const char s_CFsmFsm4_fmt[] __asm__("d_094f640c");

class CFsmFsm4 {
public:
    void transition(int p, int f, int t) __asm__("FUN_083cb760");
    void exitState(int s) __asm__("FUN_083cb684");
    void enterState(int s) __asm__("FUN_083cb4c8");

private:
    char m_0[8];
    int m_active[8];
};

void CFsmFsm4::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm4_trace);
    trace.info(s_CFsmFsm4_fmt, s_CFsmFsm4_names[f], s_CFsmFsm4_names[t], s_CFsmFsm4_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}

extern const CHBTraceInfo s_CFsmFsm5_trace __asm__("d_09cda0d8");
extern const char *const s_CFsmFsm5_names[] __asm__("d_094f927c");
extern const char s_CFsmFsm5_fmt[] __asm__("d_094f8ff8");

class CFsmFsm5 {
public:
    void transition(int p, int f, int t) __asm__("FUN_083d4ac8");
    void exitState(int s) __asm__("FUN_083d4a28");
    void enterState(int s) __asm__("FUN_083d4834");

private:
    char m_0[20];
    int m_active[8];
};

void CFsmFsm5::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm5_trace);
    trace.info(s_CFsmFsm5_fmt, s_CFsmFsm5_names[f], s_CFsmFsm5_names[t], s_CFsmFsm5_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}

extern const CHBTraceInfo s_CFsmFsm6_trace __asm__("d_09d026b8");
extern const char *const s_CFsmFsm6_names[] __asm__("d_096b0ee8");
extern const char s_CFsmFsm6_fmt[] __asm__("d_096b0c30");

class CFsmFsm6 {
public:
    void transition(int p, int f, int t) __asm__("FUN_088eca04");
    void exitState(int s) __asm__("FUN_088ebd1c");
    void enterState(int s) __asm__("FUN_088ec6b0");

private:
    char m_0[36];
    int m_active[8];
};

void CFsmFsm6::transition(int p, int f, int t)
{
    CHBTrace trace(&s_CFsmFsm6_trace);
    trace.info(s_CFsmFsm6_fmt, s_CFsmFsm6_names[f], s_CFsmFsm6_names[t], s_CFsmFsm6_names[p]);
    exitState(f);
    enterState(t);
    m_active[p] = t;
}
