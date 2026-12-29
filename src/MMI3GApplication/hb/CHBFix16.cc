/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: __divdi3_i4=0x0804ab70 */

extern const char g_fix16File[] __asm__("s_099f0624");
extern const int g_fix16Max __asm__("d_09d83718");
extern const int g_fix16Min __asm__("d_09d8371c");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

int fix16MulDiv(int a, int b, int c) __asm__("FUN_09244fbc");
int fix16MulDiv(int a, int b, int c)
{
    if (c != 0) {
        long long q = (long long)a * b / c;
        long long h = q & 0xffffffff80000000LL;
        if (((h != 0) & (h != 0xffffffff80000000LL)) != 0)
            hbAssertFailed(45, g_fix16File);
        return (int)q;
    }
    hbAssertFailed(36, g_fix16File);
    return 0x7fffffff;
}

class CHBFix16 {
public:
    int m_value;
    CHBFix16(int v) : m_value(v) {}
    CHBFix16(const CHBFix16 &other) : m_value(other.m_value) {}
    CHBFix16 operator+(const CHBFix16 &other) const __asm__("FUN_09244f4c");
    CHBFix16 operator/(const CHBFix16 &other) const __asm__("FUN_09245038");
    CHBFix16 operator*(const CHBFix16 &other) const __asm__("FUN_09245064");
    CHBFix16 operator-() const __asm__("FUN_09245090");
    short round() const __asm__("FUN_09245114");
};

CHBFix16 CHBFix16::operator+(const CHBFix16 &other) const
{
    if (m_value <= 0 && other.m_value < g_fix16Min - m_value)
        hbAssertFailed(61, g_fix16File);
    if (m_value >= 0 && other.m_value > g_fix16Max - m_value)
        hbAssertFailed(62, g_fix16File);
    return CHBFix16(other.m_value + m_value);
}

CHBFix16 CHBFix16::operator/(const CHBFix16 &other) const
{
    return CHBFix16(fix16MulDiv(m_value, 0x10000, other.m_value));
}

CHBFix16 CHBFix16::operator*(const CHBFix16 &other) const
{
    return CHBFix16(fix16MulDiv(m_value, other.m_value, 0x10000));
}

CHBFix16 CHBFix16::operator-() const
{
    bool ok = m_value != g_fix16Min;
    if (!ok)
        hbAssertFailed(115, g_fix16File);
    return CHBFix16(-m_value);
}

short CHBFix16::round() const
{
    int r = m_value;
    if (r < 0)
        r += 0x7fff;
    else
        r += 0x8000;
    return r >> 16;
}
