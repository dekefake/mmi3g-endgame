/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavParamValue1C1Ev=0x08e9f284 _ZN15CNavParamValue2C1Ev=0x0820ec4c _ZN15CNavParamValue3C1Ev=0x08e9f370 _ZN15CNavParamValue4C1Ev=0x08e9f3f0 _ZN15CNavParamValue5C1Ev=0x08e9f470 */
#pragma interface

extern const char s_navParamSeparator[] __asm__("d_0987ef38");

class CNavParamFormatter {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual int formatSlot8(unsigned char, const char *);
};

CNavParamFormatter *getNavParamFormatter(int id) __asm__("FUN_0820ed3a");

struct CNavParamValue1 {
    CNavParamValue1();
    int m_value;
};
int readNavParam1(void *src, int a, int b, CNavParamValue1 *out) __asm__("FUN_08e9e9f0");
unsigned char *extractNavParam1(CNavParamValue1 *val) __asm__("FUN_08e9e9e0");
struct CNavParamValue2 {
    CNavParamValue2();
    int m_value;
};
int readNavParam2(void *src, int a, int b, CNavParamValue2 *out) __asm__("FUN_08e9ecf8");
unsigned char *extractNavParam2(CNavParamValue2 *val) __asm__("FUN_0820e324");
struct CNavParamValue3 {
    CNavParamValue3();
    int m_value;
};
int readNavParam3(void *src, int a, int b, CNavParamValue3 *out) __asm__("FUN_08e9ed40");
unsigned char *extractNavParam3(CNavParamValue3 *val) __asm__("FUN_08e9ed30");
struct CNavParamValue4 {
    CNavParamValue4();
    int m_value;
};
int readNavParam4(void *src, int a, int b, CNavParamValue4 *out) __asm__("FUN_08e9eb58");
unsigned char *extractNavParam4(CNavParamValue4 *val) __asm__("FUN_08e9eb48");
struct CNavParamValue5 {
    CNavParamValue5();
    int m_value;
};
int readNavParam5(void *src, int a, int b, CNavParamValue5 *out) __asm__("FUN_08e9eba0");
unsigned char *extractNavParam5(CNavParamValue5 *val) __asm__("FUN_08e9eb90");

void formatNavParam1(void *src, int a, int b, int formatter) __asm__("FUN_08e9f298");
void formatNavParam1(void *src, int a, int b, int formatter)
{
    CNavParamValue1 temp;
    readNavParam1(src, a, b, &temp);
    CNavParamFormatter *fmt = getNavParamFormatter(formatter);
    unsigned char value = *extractNavParam1(&temp);
    fmt->formatSlot8(value, s_navParamSeparator);
}
void formatNavParam2(void *src, int a, int b, int formatter) __asm__("FUN_08e9f304");
void formatNavParam2(void *src, int a, int b, int formatter)
{
    CNavParamValue2 temp;
    readNavParam2(src, a, b, &temp);
    CNavParamFormatter *fmt = getNavParamFormatter(formatter);
    unsigned char value = *extractNavParam2(&temp);
    fmt->formatSlot8(value, s_navParamSeparator);
}
void formatNavParam3(void *src, int a, int b, int formatter) __asm__("FUN_08e9f384");
void formatNavParam3(void *src, int a, int b, int formatter)
{
    CNavParamValue3 temp;
    readNavParam3(src, a, b, &temp);
    CNavParamFormatter *fmt = getNavParamFormatter(formatter);
    unsigned char value = *extractNavParam3(&temp);
    fmt->formatSlot8(value, s_navParamSeparator);
}
void formatNavParam4(void *src, int a, int b, int formatter) __asm__("FUN_08e9f404");
void formatNavParam4(void *src, int a, int b, int formatter)
{
    CNavParamValue4 temp;
    readNavParam4(src, a, b, &temp);
    CNavParamFormatter *fmt = getNavParamFormatter(formatter);
    unsigned char value = *extractNavParam4(&temp);
    fmt->formatSlot8(value, s_navParamSeparator);
}
void formatNavParam5(void *src, int a, int b, int formatter) __asm__("FUN_08e9f484");
void formatNavParam5(void *src, int a, int b, int formatter)
{
    CNavParamValue5 temp;
    readNavParam5(src, a, b, &temp);
    CNavParamFormatter *fmt = getNavParamFormatter(formatter);
    unsigned char value = *extractNavParam5(&temp);
    fmt->formatSlot8(value, s_navParamSeparator);
}
