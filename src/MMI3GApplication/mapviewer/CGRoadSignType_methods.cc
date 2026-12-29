/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGRoadSignTypeC1EiP9CHBStringS1_=0x09357520 _ZN6SData2D1Ev=0x09358f64 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CGRoadSignType {
public:
    CGRoadSignType(int value, CHBString *text, CHBString *text2);

    short m_0;
    char m_unused2[2];
    CHBString m_4;
    CHBString m_8;
};

class SData2 {
public:
    ~SData2();

    char m_unused0[8];
    CHBString m_8;
    char m_unused12[292];
    CHBString m_304;
};

class CGMapTestReport {
public:
    int update(const char *) __asm__("FUN_0935941c");
    void addCell(const char *text) __asm__("FUN_093595dc");
};

class SData {
public:
    void update2(SData *) __asm__("FUN_0935cc6c");

    char m_unused0[16];
    int m_16;
};

extern const char s_entry[] __asm__("s_09a15804");
extern const char s_entry_2[] __asm__("s_09a1580c");

void update3(SData *data, int value, SData *data2) __asm__("FUN_0935cc9c");

CGRoadSignType::CGRoadSignType(int value, CHBString *text, CHBString *text2)
    : m_0(value), m_4(*text), m_8(*text2)
{
}

SData2::~SData2()
{
}

void CGMapTestReport::addCell(const char *text)
{
    update(s_entry);
    update(text);
    update(s_entry_2);
}

void update3(SData *data, int value, SData *data2)
{
    data->update2(data2);
    data->m_16 = value;
}
