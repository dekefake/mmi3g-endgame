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

class CHbParam_2 {
public:
    CHbParam_2 &set(int b, int c, int d) __asm__("FUN_0912ae90");
    int m_0;
};

class CHbProperty_2 {
public:
    int notify(int id) __asm__("FUN_0912aed0");
    int update(int b, int c, int d) __asm__("FUN_0912b618");
private:
    int m_pad[46];
    CHbParam_2 m_param;
};

class CHbParam_3 {
public:
    CHbParam_3 &set(int b, int c, int d) __asm__("FUN_091aa286");
    int m_0;
};

class CHbProperty_3 {
public:
    int notify(int id) __asm__("FUN_091ab950");
    int update(int b, int c, int d) __asm__("FUN_091ac2b8");
private:
    int m_pad[55];
    CHbParam_3 m_param;
};

class CHbParam_4 {
public:
    CHbParam_4 &set(int b, int c, int d) __asm__("FUN_091aa242");
    int m_0;
};

class CHbProperty_4 {
public:
    int notify(int id) __asm__("FUN_091ab950");
    int update(int b, int c, int d) __asm__("FUN_091ac378");
private:
    int m_pad[50];
    CHbParam_4 m_param;
};

class CHbParam_5 {
public:
    CHbParam_5 &set(int b, int c, int d) __asm__("FUN_091aa202");
    int m_0;
};

class CHbProperty_5 {
public:
    int notify(int id) __asm__("FUN_091ab950");
    int update(int b, int c, int d) __asm__("FUN_091ac3a8");
private:
    int m_pad[48];
    CHbParam_5 m_param;
};

class CHbParam_6 {
public:
    CHbParam_6 &set(int b, int c, int d) __asm__("FUN_091aa06c");
    int m_0;
};

class CHbProperty_6 {
public:
    int notify(int id) __asm__("FUN_091ab950");
    int update(int b, int c, int d) __asm__("FUN_091ac4c8");
private:
    int m_pad[36];
    CHbParam_6 m_param;
};

class CHbParam_7 {
public:
    CHbParam_7 &set(int b, int c, int d) __asm__("FUN_091a9fe4");
    int m_0;
};

class CHbProperty_7 {
public:
    int notify(int id) __asm__("FUN_091ab950");
    int update(int b, int c, int d) __asm__("FUN_091ac528");
private:
    int m_pad[32];
    CHbParam_7 m_param;
};

class CHbParam_8 {
public:
    CHbParam_8 &set(int b, int c, int d) __asm__("FUN_0907cba8");
    int m_0;
};

class CHbProperty_8 {
public:
    int notify(int id) __asm__("FUN_091bf7d4");
    int update(int b, int c, int d) __asm__("FUN_091c05a8");
private:
    int m_pad[35];
    CHbParam_8 m_param;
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

int CHbProperty_2::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741818);
}

int CHbProperty_3::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741811);
}

int CHbProperty_4::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741813);
}

int CHbProperty_5::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741816);
}

int CHbProperty_6::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741821);
}

int CHbProperty_7::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741823);
}

int CHbProperty_8::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}
