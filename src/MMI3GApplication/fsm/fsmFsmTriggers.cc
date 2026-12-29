/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo s_CTmcDataFSM_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM_s1[] __asm__("s_093e5464");
extern const char s_CTmcDataFSM_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM_u[] __asm__("s_093e5340");
class CTmcDataFSM {
public:
    void trigger(int a1) __asm__("FUN_080e6154");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM_tr);
    trace.info(s_CTmcDataFSM_s0, s_CTmcDataFSM_s1);
    if (m_state == 12) {
        hbAssertFailed(1682, s_CTmcDataFSM_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM_f0, s_CTmcDataFSM_f1, s_CTmcDataFSM_s1);
        hbErrorMsg(1685, s_CTmcDataFSM_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM_t2, s_CTmcDataFSM_t1, s_CTmcDataFSM_t1, s_CTmcDataFSM_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 120))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM_u, s_CTmcDataFSM_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM2_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM2_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM2_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM2_s1[] __asm__("s_093e54ac");
extern const char s_CTmcDataFSM2_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM2_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM2_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM2_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM2_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM2_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM2_u[] __asm__("s_093e5340");
class CTmcDataFSM2 {
public:
    void trigger(int a1) __asm__("FUN_080e63e4");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM2::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM2_tr);
    trace.info(s_CTmcDataFSM2_s0, s_CTmcDataFSM2_s1);
    if (m_state == 12) {
        hbAssertFailed(1578, s_CTmcDataFSM2_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM2_f0, s_CTmcDataFSM2_f1, s_CTmcDataFSM2_s1);
        hbErrorMsg(1581, s_CTmcDataFSM2_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM2_t2, s_CTmcDataFSM2_t1, s_CTmcDataFSM2_t1, s_CTmcDataFSM2_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 112))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM2_u, s_CTmcDataFSM2_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM3_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM3_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM3_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM3_s1[] __asm__("s_093e54c8");
extern const char s_CTmcDataFSM3_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM3_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM3_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM3_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM3_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM3_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM3_u[] __asm__("s_093e5340");
class CTmcDataFSM3 {
public:
    void trigger(int a1) __asm__("FUN_080e6530");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM3::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM3_tr);
    trace.info(s_CTmcDataFSM3_s0, s_CTmcDataFSM3_s1);
    if (m_state == 12) {
        hbAssertFailed(1526, s_CTmcDataFSM3_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM3_f0, s_CTmcDataFSM3_f1, s_CTmcDataFSM3_s1);
        hbErrorMsg(1529, s_CTmcDataFSM3_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM3_t2, s_CTmcDataFSM3_t1, s_CTmcDataFSM3_t1, s_CTmcDataFSM3_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 104))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM3_u, s_CTmcDataFSM3_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM4_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM4_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM4_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM4_s1[] __asm__("s_093e54f0");
extern const char s_CTmcDataFSM4_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM4_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM4_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM4_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM4_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM4_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM4_u[] __asm__("s_093e5340");
class CTmcDataFSM4 {
public:
    void trigger(int a1) __asm__("FUN_080e667c");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM4::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM4_tr);
    trace.info(s_CTmcDataFSM4_s0, s_CTmcDataFSM4_s1);
    if (m_state == 12) {
        hbAssertFailed(1474, s_CTmcDataFSM4_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM4_f0, s_CTmcDataFSM4_f1, s_CTmcDataFSM4_s1);
        hbErrorMsg(1477, s_CTmcDataFSM4_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM4_t2, s_CTmcDataFSM4_t1, s_CTmcDataFSM4_t1, s_CTmcDataFSM4_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 100))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM4_u, s_CTmcDataFSM4_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM5_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM5_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM5_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM5_s1[] __asm__("s_093e5514");
extern const char s_CTmcDataFSM5_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM5_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM5_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM5_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM5_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM5_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM5_u[] __asm__("s_093e5340");
class CTmcDataFSM5 {
public:
    void trigger(int a1) __asm__("FUN_080e67c8");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM5::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM5_tr);
    trace.info(s_CTmcDataFSM5_s0, s_CTmcDataFSM5_s1);
    if (m_state == 12) {
        hbAssertFailed(1422, s_CTmcDataFSM5_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM5_f0, s_CTmcDataFSM5_f1, s_CTmcDataFSM5_s1);
        hbErrorMsg(1425, s_CTmcDataFSM5_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM5_t2, s_CTmcDataFSM5_t1, s_CTmcDataFSM5_t1, s_CTmcDataFSM5_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 96))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM5_u, s_CTmcDataFSM5_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM6_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM6_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM6_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM6_s1[] __asm__("s_093e56a8");
extern const char s_CTmcDataFSM6_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM6_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM6_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM6_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM6_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM6_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM6_u[] __asm__("s_093e5340");
class CTmcDataFSM6 {
public:
    void trigger(int a1) __asm__("FUN_080e6ed0");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM6::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM6_tr);
    trace.info(s_CTmcDataFSM6_s0, s_CTmcDataFSM6_s1);
    if (m_state == 12) {
        hbAssertFailed(1162, s_CTmcDataFSM6_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM6_f0, s_CTmcDataFSM6_f1, s_CTmcDataFSM6_s1);
        hbErrorMsg(1165, s_CTmcDataFSM6_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM6_t2, s_CTmcDataFSM6_t1, s_CTmcDataFSM6_t1, s_CTmcDataFSM6_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 76))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM6_u, s_CTmcDataFSM6_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM7_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM7_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM7_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM7_s1[] __asm__("s_093e574c");
extern const char s_CTmcDataFSM7_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM7_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM7_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM7_t0[] __asm__("s_093e5158");
extern const char s_CTmcDataFSM7_t1[] __asm__("s_093e5164");
extern const char s_CTmcDataFSM7_t2[] __asm__("s_093e5290");
extern const char s_CTmcDataFSM7_u[] __asm__("s_093e5340");
class CTmcDataFSM7 {
public:
    void trigger(int a1) __asm__("FUN_080e72e8");
    int isInState(int s) __asm__("FUN_080e58e0");
    char m_pad0[16];
    char *m_owner;
    char m_pad1[52];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM7::trigger(int a1)
{
    CHBTrace trace(&s_CTmcDataFSM7_tr);
    trace.info(s_CTmcDataFSM7_s0, s_CTmcDataFSM7_s1);
    if (m_state == 12) {
        hbAssertFailed(1006, s_CTmcDataFSM7_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM7_f0, s_CTmcDataFSM7_f1, s_CTmcDataFSM7_s1);
        hbErrorMsg(1009, s_CTmcDataFSM7_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(s_CTmcDataFSM7_t2, s_CTmcDataFSM7_t1, s_CTmcDataFSM7_t1, s_CTmcDataFSM7_t0);
                (*(void (**)(char *, int))(*(char **)m_owner + 64))(m_owner, a1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM7_u, s_CTmcDataFSM7_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CTmcDataFSM8_tr __asm__("d_09a6c95c");
extern const char *const s_CTmcDataFSM8_names[] __asm__("d_093e5a0c");
extern const char s_CTmcDataFSM8_s0[] __asm__("s_093e544c");
extern const char s_CTmcDataFSM8_s1[] __asm__("s_093e5904");
extern const char s_CTmcDataFSM8_file[] __asm__("s_093e5230");
extern const char s_CTmcDataFSM8_f0[] __asm__("s_093e5300");
extern const char s_CTmcDataFSM8_f1[] __asm__("s_093e5334");
extern const char s_CTmcDataFSM8_u[] __asm__("s_093e5340");
class CTmcDataFSM8 {
public:
    void trigger() __asm__("FUN_080e7ed8");
    int isInState(int s) __asm__("FUN_080e58e0");
    void transition(int p, int f, int t) __asm__("FUN_080e59f8");
    char m_pad[72];
    int m_state;
    int m_inAction;
};
void CTmcDataFSM8::trigger()
{
    CHBTrace trace(&s_CTmcDataFSM8_tr);
    trace.info(s_CTmcDataFSM8_s0, s_CTmcDataFSM8_s1);
    if (m_state == 12) {
        hbAssertFailed(493, s_CTmcDataFSM8_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CTmcDataFSM8_f0, s_CTmcDataFSM8_f1, s_CTmcDataFSM8_s1);
        hbErrorMsg(496, s_CTmcDataFSM8_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(3)) {
                transition(1, 3, 2);
            } else if (isInState(7)) {
                transition(1, 7, 2);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CTmcDataFSM8_u, s_CTmcDataFSM8_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CImportExportFSM_tr __asm__("d_09ce145c");
extern const char *const s_CImportExportFSM_names[] __asm__("d_0957890c");
extern const char s_CImportExportFSM_s0[] __asm__("s_0957866c");
extern const char s_CImportExportFSM_s1[] __asm__("s_09578688");
extern const char s_CImportExportFSM_file[] __asm__("s_095785f4");
extern const char s_CImportExportFSM_f0[] __asm__("s_095786ac");
extern const char s_CImportExportFSM_f1[] __asm__("s_095786e0");
extern const char s_CImportExportFSM_f2[] __asm__("s_09578694");
extern const char s_CImportExportFSM_u[] __asm__("s_095786f4");
class CImportExportFSM {
public:
    void trigger() __asm__("FUN_085a22d4");
    int isInState(int s) __asm__("FUN_085a1dd0");
    void transition(int p, int f, int t) __asm__("FUN_085a2240");
    char m_pad[96];
    int m_state;
    int m_inAction;
};
void CImportExportFSM::trigger()
{
    CHBTrace trace(&s_CImportExportFSM_tr);
    trace.info(s_CImportExportFSM_s0, s_CImportExportFSM_s1);
    if (m_state == 14) {
        hbAssertFailed(611, s_CImportExportFSM_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CImportExportFSM_f0, s_CImportExportFSM_f1, s_CImportExportFSM_f2);
        hbErrorMsg(614, s_CImportExportFSM_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(13)) {
                transition(8, 13, 9);
            } else if (isInState(7)) {
                transition(2, 7, 6);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CImportExportFSM_u, s_CImportExportFSM_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

extern const CHBTraceInfo s_CImportExportFSM2_tr __asm__("d_09ce145c");
extern const char *const s_CImportExportFSM2_names[] __asm__("d_0957890c");
extern const char s_CImportExportFSM2_s0[] __asm__("s_09578768");
extern const char s_CImportExportFSM2_s1[] __asm__("s_095787b8");
extern const char s_CImportExportFSM2_file[] __asm__("s_095785f4");
extern const char s_CImportExportFSM2_f0[] __asm__("s_095786ac");
extern const char s_CImportExportFSM2_f1[] __asm__("s_095786e0");
extern const char s_CImportExportFSM2_u[] __asm__("s_095786f4");
class CImportExportFSM2 {
public:
    void trigger() __asm__("FUN_085a2854");
    int isInState(int s) __asm__("FUN_085a1dd0");
    void transition(int p, int f, int t) __asm__("FUN_085a2240");
    char m_pad[96];
    int m_state;
    int m_inAction;
};
void CImportExportFSM2::trigger()
{
    CHBTrace trace(&s_CImportExportFSM2_tr);
    trace.info(s_CImportExportFSM2_s0, s_CImportExportFSM2_s1);
    if (m_state == 14) {
        hbAssertFailed(196, s_CImportExportFSM2_file);
    } else if (m_inAction) {
        CHBFormatString msg(s_CImportExportFSM2_f0, s_CImportExportFSM2_f1, s_CImportExportFSM2_s1);
        hbErrorMsg(199, s_CImportExportFSM2_file, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(0, 2, 1);
            } else if (isInState(8)) {
                transition(0, 8, 1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(s_CImportExportFSM2_u, s_CImportExportFSM2_names[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
