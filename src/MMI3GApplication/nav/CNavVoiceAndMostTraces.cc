/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CNavTtsPrompt {
    int m_pad0;
    int m_kind;
};
void navEmitTtsText(void *out, const char *text) __asm__("FUN_082cd150");
void navEmitTtsFallback(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082cf9b8");
void navMostTrace(void *ctx, const char *fmt, ...) __asm__("FUN_08e832b0");
extern const char g_navMostTraceDefault[] __asm__("d_09464748");
extern char g_navMostTraceCtx[] __asm__("d_09cb7b34");

extern const char g_navTtsStr_0_s0082[] __asm__("s_094692ac");
extern const char g_navTtsStr_0_s1082[] __asm__("s_094692f8");
extern const char g_navTtsStr_0_s2082[] __asm__("s_09469318");
extern const char g_navTtsStr_0_s3082[] __asm__("d_0946933c");
void emitNavTtsWarning_0(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082cf2a8");
void emitNavTtsWarning_0(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 51:
        navEmitTtsText(out, g_navTtsStr_0_s0082);
        break;
    case 52:
        navEmitTtsText(out, g_navTtsStr_0_s1082);
        break;
    case 53:
        navEmitTtsText(out, g_navTtsStr_0_s2082);
        break;
    case 54:
        navEmitTtsText(out, g_navTtsStr_0_s3082);
        break;
    default:
        navEmitTtsFallback(prompt, out);
    }
}

extern const char g_navTtsStr_1_s0082[] __asm__("s_0946a104");
extern const char g_navTtsStr_1_s1082[] __asm__("d_0946a368");
extern const char g_navTtsStr_1_s2082[] __asm__("d_0946a38c");
extern const char g_navTtsStr_1_s3082[] __asm__("s_0946a33c");
void navTtsOther_1(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_1(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0904");
void emitNavTtsWarning_1(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 56:
        navEmitTtsText(out, g_navTtsStr_1_s0082);
        break;
    case 57:
        navEmitTtsText(out, g_navTtsStr_1_s1082);
        break;
    case 58:
        navEmitTtsText(out, g_navTtsStr_1_s2082);
        break;
    case 59:
        navEmitTtsText(out, g_navTtsStr_1_s3082);
        break;
    default:
        navTtsOther_1(prompt, out);
    }
}

extern const char g_navTtsStr_2_s0082[] __asm__("s_0946a104");
extern const char g_navTtsStr_2_s1082[] __asm__("d_0946a368");
extern const char g_navTtsStr_2_s2082[] __asm__("d_0946a38c");
extern const char g_navTtsStr_2_s3082[] __asm__("s_0946a33c");
void navTtsOther_2(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_2(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0978");
void emitNavTtsWarning_2(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 52:
        navEmitTtsText(out, g_navTtsStr_2_s0082);
        break;
    case 53:
        navEmitTtsText(out, g_navTtsStr_2_s1082);
        break;
    case 54:
        navEmitTtsText(out, g_navTtsStr_2_s2082);
        break;
    case 55:
        navEmitTtsText(out, g_navTtsStr_2_s3082);
        break;
    default:
        navTtsOther_2(prompt, out);
    }
}

extern const char g_navTtsStr_3_s0082[] __asm__("d_0946a394");
extern const char g_navTtsStr_3_s1082[] __asm__("d_0946a3ac");
extern const char g_navTtsStr_3_s2082[] __asm__("d_0946a3c4");
extern const char g_navTtsStr_3_s3082[] __asm__("d_0946a3e8");
void navTtsOther_3(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_3(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0b08");
void emitNavTtsWarning_3(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 64:
        navEmitTtsText(out, g_navTtsStr_3_s0082);
        break;
    case 65:
        navEmitTtsText(out, g_navTtsStr_3_s1082);
        break;
    case 66:
        navEmitTtsText(out, g_navTtsStr_3_s2082);
        break;
    case 67:
        navEmitTtsText(out, g_navTtsStr_3_s3082);
        break;
    default:
        navTtsOther_3(prompt, out);
    }
}

extern const char g_navTtsStr_4_s0082[] __asm__("d_0946a394");
extern const char g_navTtsStr_4_s1082[] __asm__("d_0946a3ac");
extern const char g_navTtsStr_4_s2082[] __asm__("d_0946a3c4");
extern const char g_navTtsStr_4_s3082[] __asm__("d_0946a3e8");
void navTtsOther_4(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_4(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0b7c");
void emitNavTtsWarning_4(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 48:
        navEmitTtsText(out, g_navTtsStr_4_s0082);
        break;
    case 49:
        navEmitTtsText(out, g_navTtsStr_4_s1082);
        break;
    case 50:
        navEmitTtsText(out, g_navTtsStr_4_s2082);
        break;
    case 51:
        navEmitTtsText(out, g_navTtsStr_4_s3082);
        break;
    default:
        navTtsOther_4(prompt, out);
    }
}

extern const char g_navTtsStr_5_s0082[] __asm__("s_0946a400");
extern const char g_navTtsStr_5_s1082[] __asm__("d_0946a420");
extern const char g_navTtsStr_5_s2082[] __asm__("s_0946a430");
extern const char g_navTtsStr_5_s3082[] __asm__("s_0946a444");
void navTtsOther_5(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_5(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0bf0");
void emitNavTtsWarning_5(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 44:
        navEmitTtsText(out, g_navTtsStr_5_s0082);
        break;
    case 45:
        navEmitTtsText(out, g_navTtsStr_5_s1082);
        break;
    case 46:
        navEmitTtsText(out, g_navTtsStr_5_s2082);
        break;
    case 47:
        navEmitTtsText(out, g_navTtsStr_5_s3082);
        break;
    default:
        navTtsOther_5(prompt, out);
    }
}

extern const char g_navTtsStr_6_s0082[] __asm__("d_0946a5a8");
extern const char g_navTtsStr_6_s1082[] __asm__("d_0946a5b8");
extern const char g_navTtsStr_6_s2082[] __asm__("d_0946a5c4");
extern const char g_navTtsStr_6_s3082[] __asm__("d_0946a5d4");
void navTtsOther_6(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_6(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d0f68");
void emitNavTtsWarning_6(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 6:
        navEmitTtsText(out, g_navTtsStr_6_s0082);
        break;
    case 7:
        navEmitTtsText(out, g_navTtsStr_6_s1082);
        break;
    case 8:
        navEmitTtsText(out, g_navTtsStr_6_s2082);
        break;
    case 9:
        navEmitTtsText(out, g_navTtsStr_6_s3082);
        break;
    default:
        navTtsOther_6(prompt, out);
    }
}

extern const char g_navTtsStr_7_s0082[] __asm__("d_0946a5e0");
extern const char g_navTtsStr_7_s1082[] __asm__("d_0946a5fc");
extern const char g_navTtsStr_7_s2082[] __asm__("d_0946a610");
extern const char g_navTtsStr_7_s3082[] __asm__("d_0946a62c");
void navTtsOther_7(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d1410");
void emitNavTtsWarning_7(CNavTtsPrompt *prompt, void *out) __asm__("FUN_082d100c");
void emitNavTtsWarning_7(CNavTtsPrompt *prompt, void *out)
{
    switch (prompt->m_kind) {
    case 1:
        navEmitTtsText(out, g_navTtsStr_7_s0082);
        break;
    case 2:
        navEmitTtsText(out, g_navTtsStr_7_s1082);
        break;
    case 3:
        navEmitTtsText(out, g_navTtsStr_7_s2082);
        break;
    case 4:
        navEmitTtsText(out, g_navTtsStr_7_s3082);
        break;
    default:
        navTtsOther_7(prompt, out);
    }
}

int navMostGet1_0(int k) __asm__("FUN_082b5e74");
int navMostGet1_1(int k) __asm__("FUN_082b5de4");
int navMostGet2_2(int k, int l) __asm__("FUN_082b5d20");
extern const char g_navMostFmt1_0[] __asm__("s_0946474c");
void traceNavMostStatus_0(const char *label) __asm__("FUN_082b5f20");
void traceNavMostStatus_0(const char *label)
{
    int r = navMostGet1_0(1);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt1_0, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt1_1[] __asm__("s_09464778");
void traceNavMostStatus_1(const char *label) __asm__("FUN_082b5f6c");
void traceNavMostStatus_1(const char *label)
{
    int r = navMostGet1_0(0);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt1_1, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt1_2[] __asm__("s_09464870");
void traceNavMostStatus_2(const char *label) __asm__("FUN_082b60f8");
void traceNavMostStatus_2(const char *label)
{
    int r = navMostGet1_1(1);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt1_2, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt1_3[] __asm__("s_09464890");
void traceNavMostStatus_3(const char *label) __asm__("FUN_082b6144");
void traceNavMostStatus_3(const char *label)
{
    int r = navMostGet1_1(0);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt1_3, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt2_0[] __asm__("s_094647a4");
void traceNavMostMode_0(const char *label) __asm__("FUN_082b5fb8");
void traceNavMostMode_0(const char *label)
{
    int r = navMostGet2_2(1, -1);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt2_0, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt2_1[] __asm__("s_094647c8");
void traceNavMostMode_1(const char *label) __asm__("FUN_082b6008");
void traceNavMostMode_1(const char *label)
{
    int r = navMostGet2_2(0, -1);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt2_1, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt2_2[] __asm__("s_094647f0");
void traceNavMostMode_2(const char *label) __asm__("FUN_082b6058");
void traceNavMostMode_2(const char *label)
{
    int r = navMostGet2_2(-1, 1);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt2_2, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navMostFmt2_3[] __asm__("s_09464840");
void traceNavMostMode_3(const char *label) __asm__("FUN_082b60a8");
void traceNavMostMode_3(const char *label)
{
    int r = navMostGet2_2(0, 0);
    if (r)
        navMostTrace(g_navMostTraceCtx, g_navMostFmt2_3, label ? label : g_navMostTraceDefault, r);
}
extern const char g_navQuadFmt_0[] __asm__("s_0948a640");
CHBString formatNavQuad_0(const int *values) __asm__("FUN_083356d4");
CHBString formatNavQuad_0(const int *values)
{
    CHBString s;
    s.format(g_navQuadFmt_0, values[0], values[1], values[2], values[3]);
    return s;
}
extern const char g_navQuadFmt_1[] __asm__("s_0948b044");
CHBString formatNavQuad_1(const int *values) __asm__("FUN_08339810");
CHBString formatNavQuad_1(const int *values)
{
    CHBString s;
    s.format(g_navQuadFmt_1, values[0], values[1], values[2], values[3]);
    return s;
}
extern const char g_navQuadFmt_2[] __asm__("s_0958af34");
CHBString formatNavQuad_2(const int *values) __asm__("FUN_085cc484");
CHBString formatNavQuad_2(const int *values)
{
    CHBString s;
    s.format(g_navQuadFmt_2, values[0], values[1], values[2], values[3]);
    return s;
}
extern const char g_navQuadFmt_3[] __asm__("s_0958af48");
CHBString formatNavQuad_3(const int *values) __asm__("FUN_085cc4f8");
CHBString formatNavQuad_3(const int *values)
{
    CHBString s;
    s.format(g_navQuadFmt_3, values[0], values[1], values[2], values[3]);
    return s;
}
