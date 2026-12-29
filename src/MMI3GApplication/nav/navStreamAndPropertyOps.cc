/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

int stepANav(int a, int b, int c, int d) __asm__("FUN_08277ae4");
int stepBNav(int v) __asm__("FUN_08e7e170");
int chainNav(int a, int b, int c, int d) __asm__("FUN_08277b1c");
int stepBNav_2(int v) __asm__("FUN_08e7e160");
int chainNav_2(int a, int b, int c, int d) __asm__("FUN_08277b88");
int stepANav_2(int a, int b, int c, int d) __asm__("FUN_0829a3ec");
int stepBNav_3(int v) __asm__("FUN_082990fe");
int chainNav_3(int a, int b, int c, int d) __asm__("FUN_0829a430");
int stepANav_3(int a, int b, int c, int d) __asm__("FUN_082a4664");
int stepBNav_4(int v) __asm__("FUN_082bf794");
int chainNav_4(int a, int b, int c, int d) __asm__("FUN_082a50e0");
int stepANav_4(int a, int b, int c, int d) __asm__("FUN_08301198");
int stepBNav_5(int v) __asm__("FUN_08303d20");
int chainNav_5(int a, int b, int c, int d) __asm__("FUN_083011dc");
void *streamOpNav(void *stream, void *field, int c, int d) __asm__("FUN_0805e99c");
class CNavStreamable {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d7f4");
private:
    int m_pad[6];
    int m_field;
};

void *streamOpNav_2(void *stream, void *field, int c, int d) __asm__("FUN_0805e9ba");
class CNavStreamable_2 {
public:
    void *transfer(void *stream, int c, int d) __asm__("FUN_0856d818");
private:
    int m_pad[6];
    int m_field;
};

struct SNavStringPair {
    SNavStringPair &operator=(const SNavStringPair &other) __asm__("FUN_08db3a2c");
    CHBString m_text;
    int m_4;
};

struct SNavStringPair_2 {
    SNavStringPair_2 &operator=(const SNavStringPair_2 &other) __asm__("FUN_08e59734");
    CHBString m_text;
    int m_4;
};

int stepANav_5(int a, int b, int c, int d) __asm__("FUN_08e8494c");
int stepBNav_6(int v) __asm__("FUN_08e847c0");
int chainNav_6(int a, int b, int c, int d) __asm__("FUN_08e85038");
int stepANav_6(int a, int b, int c, int d) __asm__("FUN_08e91710");
int stepBNav_7(int v) __asm__("FUN_08e91f78");
int chainNav_7(int a, int b, int c, int d) __asm__("FUN_08e91f94");
int stepANav_7(int a, int b, int c, int d) __asm__("FUN_08e8d52c");
int stepBNav_8(int v) __asm__("FUN_08e8939c");
int chainNav_8(int a, int b, int c, int d) __asm__("FUN_08e94fbc");
int stepBNav_9(int v) __asm__("FUN_08e8d808");
int chainNav_9(int a, int b, int c, int d) __asm__("FUN_08e95004");
int stepBNav_10(int v) __asm__("FUN_08e8dd90");
int chainNav_10(int a, int b, int c, int d) __asm__("FUN_08e9508c");
int stepBNav_11(int v) __asm__("FUN_08e8e4f8");
int chainNav_11(int a, int b, int c, int d) __asm__("FUN_08e954b4");
int stepBNav_12(int v) __asm__("FUN_08e8e694");
int chainNav_12(int a, int b, int c, int d) __asm__("FUN_08e9558c");
int stepANav_8(int a, int b, int c, int d) __asm__("FUN_08e9bc98");
int stepBNav_13(int v) __asm__("FUN_08e9bf7c");
int chainNav_13(int a, int b, int c, int d) __asm__("FUN_08e9bf90");
int stepBNav_14(int v) __asm__("FUN_08e9c188");
int chainNav_14(int a, int b, int c, int d) __asm__("FUN_08e9c2e0");
int stepANav_9(int a, int b, int c, int d) __asm__("FUN_08234938");
int stepBNav_15(int v) __asm__("FUN_082345ec");
int chainNav_15(int a, int b, int c, int d) __asm__("FUN_08ebba40");
int stepBNav_16(int v) __asm__("FUN_082345c0");
int chainNav_16(int a, int b, int c, int d) __asm__("FUN_08ebba60");
int stepANav_10(int a, int b, int c, int d) __asm__("FUN_08ed6758");
int stepBNav_17(int v) __asm__("FUN_08ed686c");
int chainNav_17(int a, int b, int c, int d) __asm__("FUN_08ed68a8");
int stepANav_11(int a, int b, int c, int d) __asm__("FUN_08f3c968");
int stepBNav_18(int v) __asm__("FUN_09382ed8");
int chainNav_18(int a, int b, int c, int d) __asm__("FUN_08f3c9b8");
class CNavParam_29 {
public:
    CNavParam_29 &set(int b, int c, int d) __asm__("FUN_08e88e3c");
    int m_0;
};

class CNavProperty_29 {
public:
    int notify(int id) __asm__("FUN_09398298");
    int update(int b, int c, int d) __asm__("FUN_093982d0");
private:
    int m_pad;
    CNavParam_29 m_param;
};

int chainNav(int a, int b, int c, int d)
{
    return stepBNav(stepANav(a, b, c, d));
}

int chainNav_2(int a, int b, int c, int d)
{
    return stepBNav_2(stepANav(a, b, c, d));
}

int chainNav_3(int a, int b, int c, int d)
{
    return stepBNav_3(stepANav_2(a, b, c, d));
}

int chainNav_4(int a, int b, int c, int d)
{
    return stepBNav_4(stepANav_3(a, b, c, d));
}

int chainNav_5(int a, int b, int c, int d)
{
    return stepBNav_5(stepANav_4(a, b, c, d));
}

void *CNavStreamable::transfer(void *stream, int c, int d)
{
    streamOpNav(stream, &m_field, c, d);
    return stream;
}

void *CNavStreamable_2::transfer(void *stream, int c, int d)
{
    streamOpNav_2(stream, &m_field, c, d);
    return stream;
}

SNavStringPair &SNavStringPair::operator=(const SNavStringPair &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

SNavStringPair_2 &SNavStringPair_2::operator=(const SNavStringPair_2 &other)
{
    m_text = other.m_text;
    m_4 = other.m_4;
    return *this;
}

int chainNav_6(int a, int b, int c, int d)
{
    return stepBNav_6(stepANav_5(a, b, c, d));
}

int chainNav_7(int a, int b, int c, int d)
{
    return stepBNav_7(stepANav_6(a, b, c, d));
}

int chainNav_8(int a, int b, int c, int d)
{
    return stepBNav_8(stepANav_7(a, b, c, d));
}

int chainNav_9(int a, int b, int c, int d)
{
    return stepBNav_9(stepANav_7(a, b, c, d));
}

int chainNav_10(int a, int b, int c, int d)
{
    return stepBNav_10(stepANav_7(a, b, c, d));
}

int chainNav_11(int a, int b, int c, int d)
{
    return stepBNav_11(stepANav_7(a, b, c, d));
}

int chainNav_12(int a, int b, int c, int d)
{
    return stepBNav_12(stepANav_7(a, b, c, d));
}

int chainNav_13(int a, int b, int c, int d)
{
    return stepBNav_13(stepANav_8(a, b, c, d));
}

int chainNav_14(int a, int b, int c, int d)
{
    return stepBNav_14(stepANav_8(a, b, c, d));
}

int chainNav_15(int a, int b, int c, int d)
{
    return stepBNav_15(stepANav_9(a, b, c, d));
}

int chainNav_16(int a, int b, int c, int d)
{
    return stepBNav_16(stepANav_9(a, b, c, d));
}

int chainNav_17(int a, int b, int c, int d)
{
    return stepBNav_17(stepANav_10(a, b, c, d));
}

int chainNav_18(int a, int b, int c, int d)
{
    return stepBNav_18(stepANav_11(a, b, c, d));
}

int CNavProperty_29::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(0);
}
