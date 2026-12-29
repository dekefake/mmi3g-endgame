/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct SHbStringPair {
    SHbStringPair &operator=(const SHbStringPair &other) __asm__("FUN_080e28c4");
    CHBString m_text;
    int m_4;
};

int stepAHb(int a, int b, int c, int d) __asm__("FUN_08315314");
int stepBHb(int v) __asm__("FUN_083151a0");
int chainHb(int a, int b, int c, int d) __asm__("FUN_08315338");
int stepAHb_2(int a, int b, int c, int d) __asm__("FUN_08315cb4");
int stepBHb_2(int v) __asm__("FUN_08315b08");
int chainHb_2(int a, int b, int c, int d) __asm__("FUN_08315cd8");
int stepBHb_3(int v) __asm__("FUN_08315af6");
int chainHb_3(int a, int b, int c, int d) __asm__("FUN_08315cf8");
int stepBHb_4(int v) __asm__("FUN_08315ae4");
int chainHb_4(int a, int b, int c, int d) __asm__("FUN_08315d18");
int stepBHb_5(int v) __asm__("FUN_08315ad2");
int chainHb_5(int a, int b, int c, int d) __asm__("FUN_08315d38");
int stepBHb_6(int v) __asm__("FUN_08315ac2");
int chainHb_6(int a, int b, int c, int d) __asm__("FUN_08315d58");
int stepBHb_7(int v) __asm__("FUN_08315ab0");
int chainHb_7(int a, int b, int c, int d) __asm__("FUN_08315d78");
struct SHbStringPair_2 {
    SHbStringPair_2 &operator=(const SHbStringPair_2 &other) __asm__("FUN_08433eb8");
    CHBString m_text;
    int m_4;
};

class CHbParam {
public:
    CHbParam &set(int b, int c, int d) __asm__("FUN_0808ab5c");
    int m_0;
};

class CHbProperty {
public:
    int notify(int id) __asm__("FUN_0912aed0");
    int update(int b, int c, int d) __asm__("FUN_0912b590");
private:
    int m_pad[38];
    CHbParam m_param;
};

SHbStringPair &SHbStringPair::operator=(const SHbStringPair &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

int chainHb(int a, int b, int c, int d)
{
    return stepBHb(stepAHb(a, b, c, d));
}

int chainHb_2(int a, int b, int c, int d)
{
    return stepBHb_2(stepAHb_2(a, b, c, d));
}

int chainHb_3(int a, int b, int c, int d)
{
    return stepBHb_3(stepAHb_2(a, b, c, d));
}

int chainHb_4(int a, int b, int c, int d)
{
    return stepBHb_4(stepAHb_2(a, b, c, d));
}

int chainHb_5(int a, int b, int c, int d)
{
    return stepBHb_5(stepAHb_2(a, b, c, d));
}

int chainHb_6(int a, int b, int c, int d)
{
    return stepBHb_6(stepAHb_2(a, b, c, d));
}

int chainHb_7(int a, int b, int c, int d)
{
    return stepBHb_7(stepAHb_2(a, b, c, d));
}

SHbStringPair_2 &SHbStringPair_2::operator=(const SHbStringPair_2 &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

int CHbProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741816);
}
