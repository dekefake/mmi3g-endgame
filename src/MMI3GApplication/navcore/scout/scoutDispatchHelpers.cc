/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void scoutCalcPrimary(int a, int b, int c, int d, int e, int f, int flag) __asm__("FUN_0824ade4");
void scoutCalcSecondary(int a, int b, int c, int d, int e, int f, int flag) __asm__("FUN_0824aec0");

void scoutCalcPrimaryOn(int a, int b, int c, int d, int e, int f, int unused) __asm__("FUN_0824ae90");
void scoutCalcPrimaryOn(int a, int b, int c, int d, int e, int f, int unused)
{
    scoutCalcPrimary(a, b, c, d, e, f, 1);
}

void scoutCalcPrimaryOff(int a, int b, int c, int d, int e, int f, int unused) __asm__("FUN_0824aea8");
void scoutCalcPrimaryOff(int a, int b, int c, int d, int e, int f, int unused)
{
    scoutCalcPrimary(a, b, c, d, e, f, 0);
}

void scoutCalcSecondaryOn(int a, int b, int c, int d, int e, int f, int unused) __asm__("FUN_0824af6c");
void scoutCalcSecondaryOn(int a, int b, int c, int d, int e, int f, int unused)
{
    scoutCalcSecondary(a, b, c, d, e, f, 1);
}

void scoutCalcSecondaryOff(int a, int b, int c, int d, int e, int f, int unused) __asm__("FUN_0824af84");
void scoutCalcSecondaryOff(int a, int b, int c, int d, int e, int f, int unused)
{
    scoutCalcSecondary(a, b, c, d, e, f, 0);
}

struct SScoutTmcContext {
    int m_0;
    int m_4;
    int m_8;
    unsigned m_b0 : 1;
    unsigned m_active : 1;
};

extern void *g_tmcScoutTarget __asm__("d_09c8c17c");
void dispatchTmcScoutWork(SScoutTmcContext *ctx, int mode,
    void (*callback)(int, int, int, int, int, int, int), void *target, int zero) __asm__("FUN_0824b684");

void runTmcScoutSecondaryOff(SScoutTmcContext *ctx) __asm__("FUN_0824c45c");
void runTmcScoutSecondaryOff(SScoutTmcContext *ctx)
{
    if (ctx->m_active && g_tmcScoutTarget)
        dispatchTmcScoutWork(ctx, 1, scoutCalcSecondaryOff, g_tmcScoutTarget, 0);
}

void runTmcScoutPrimaryOff(SScoutTmcContext *ctx) __asm__("FUN_0824c498");
void runTmcScoutPrimaryOff(SScoutTmcContext *ctx)
{
    if (ctx->m_active && g_tmcScoutTarget)
        dispatchTmcScoutWork(ctx, 1, scoutCalcPrimaryOff, g_tmcScoutTarget, 0);
}

void runTmcScoutPrimaryOn(SScoutTmcContext *ctx) __asm__("FUN_0824c4d4");
void runTmcScoutPrimaryOn(SScoutTmcContext *ctx)
{
    if (ctx->m_active && g_tmcScoutTarget)
        dispatchTmcScoutWork(ctx, 1, scoutCalcPrimaryOn, g_tmcScoutTarget, 0);
}

void runTmcScoutSecondaryOn(SScoutTmcContext *ctx) __asm__("FUN_0824c510");
void runTmcScoutSecondaryOn(SScoutTmcContext *ctx)
{
    if (ctx->m_active && g_tmcScoutTarget)
        dispatchTmcScoutWork(ctx, 1, scoutCalcSecondaryOn, g_tmcScoutTarget, 0);
}

struct SScoutLabelNode {
    int m_id;
    int m_state;
    unsigned m_low : 3;
    unsigned m_flag : 1;
};

void scoutOpenLabelNode(void *state, int kind, int id, int flag) __asm__("FUN_082482c0");

void scoutOpenLabelEntry(SScoutLabelNode *node) __asm__("FUN_082483f8");
void scoutOpenLabelEntry(SScoutLabelNode *node)
{
    scoutOpenLabelNode(&node->m_state, 2, node->m_id, node->m_flag);
}
