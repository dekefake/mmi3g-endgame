/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */

struct SNfCssRuleLimit {
    int m_a;
    int m_b;
    int m_c;
    int m_minBytes;
};

struct SNfCssBuf {
    int m_0;
    int m_4;
    int m_pos;
    int m_end;
};

char *nfLockItemStyle(void *item) __asm__("FUN_08a36d3c");
void nfUnlockItemStyle(void *item) __asm__("FUN_08a36d54");
extern SNfCssRuleLimit g_nfCssLimit8 __asm__("d_09785a70");
int nfCssScanFast_0(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c0a770");
int nfCssScanFallback_1(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08be4d7c");
extern SNfCssRuleLimit g_nfCssLimit9 __asm__("d_09788aac");
int nfCssScanFast_2(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c0e82c");
extern SNfCssRuleLimit g_nfCssLimit10 __asm__("d_0978a94c");
extern SNfCssRuleLimit g_nfCssLimit11 __asm__("d_0978a960");

void nfSetItemFlag1(void *self, int on) __asm__("FUN_08a208b4");
void nfSetItemFlag1(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 12) |= 1;
    else {
        int m = -2;
        m &= *(int *)(o + 12);
        *(int *)(o + 12) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag2(void *self, int on) __asm__("FUN_08a21b88");
void nfSetItemFlag2(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 4) |= 2;
    else {
        int m = -3;
        m &= *(int *)(o + 4);
        *(int *)(o + 4) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag3(void *self, int on) __asm__("FUN_08a27a9c");
void nfSetItemFlag3(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 24) |= 8;
    else {
        int m = -9;
        m &= *(int *)(o + 24);
        *(int *)(o + 24) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag4(void *self, int on) __asm__("FUN_08a2c1e8");
void nfSetItemFlag4(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 24) |= 8;
    else {
        int m = -9;
        m &= *(int *)(o + 24);
        *(int *)(o + 24) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag5(void *self, int on) __asm__("FUN_08a2c2dc");
void nfSetItemFlag5(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 24) |= 2;
    else {
        int m = -3;
        m &= *(int *)(o + 24);
        *(int *)(o + 24) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag6(void *self, int on) __asm__("FUN_08a2e59c");
void nfSetItemFlag6(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 0) |= 32;
    else {
        int m = -33;
        m &= *(int *)(o + 0);
        *(int *)(o + 0) = m;
    }
    nfUnlockItemStyle(self);
}
void nfSetItemFlag7(void *self, int on) __asm__("FUN_08a2ee28");
void nfSetItemFlag7(void *self, int on)
{
    char *o = nfLockItemStyle(self);
    if (on)
        *(int *)(o + 0) |= 2;
    else {
        int m = -3;
        m &= *(int *)(o + 0);
        *(int *)(o + 0) = m;
    }
    nfUnlockItemStyle(self);
}
int nfCssScanDispatch8(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c0a924");
int nfCssScanDispatch8(void *a, void *b, void *c, SNfCssBuf *buf)
{
    if (buf->m_end - buf->m_pos >= g_nfCssLimit8.m_minBytes)
        return nfCssScanFast_0(a, b, c, buf);
    return nfCssScanFallback_1(a, b, c, buf);
}
int nfCssScanDispatch9(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c0e930");
int nfCssScanDispatch9(void *a, void *b, void *c, SNfCssBuf *buf)
{
    if (buf->m_end - buf->m_pos >= g_nfCssLimit9.m_minBytes)
        return nfCssScanFast_2(a, b, c, buf);
    return nfCssScanFallback_1(a, b, c, buf);
}
int nfCssScanDispatch10(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c10154");
int nfCssScanDispatch10(void *a, void *b, void *c, SNfCssBuf *buf)
{
    if (buf->m_end - buf->m_pos >= g_nfCssLimit10.m_minBytes)
        return nfCssScanFast_0(a, b, c, buf);
    return nfCssScanFallback_1(a, b, c, buf);
}
int nfCssScanDispatch11(void *a, void *b, void *c, SNfCssBuf *buf) __asm__("FUN_08c1018c");
int nfCssScanDispatch11(void *a, void *b, void *c, SNfCssBuf *buf)
{
    if (buf->m_end - buf->m_pos >= g_nfCssLimit11.m_minBytes)
        return nfCssScanFast_0(a, b, c, buf);
    return nfCssScanFallback_1(a, b, c, buf);
}
