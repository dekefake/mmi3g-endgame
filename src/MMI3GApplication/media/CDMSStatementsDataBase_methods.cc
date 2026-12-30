/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData3C1Ei=0x08327dc8 _ZN6SData4C1EP9CHBStringi=0x087cb2f8 _ZN9CHBStringC1ERKS_=0x08078b38 memcpy=0x08049910 */
#include "CHBString.h"

class SData3 {
public:
    SData3(int);

    char m_data[4];
};

class SData4 {
public:
    SData4(CHBString *text, int value);

    CHBString m_0;
    SData3 m_4;
};

class SData {
public:
    int m_0;
    char m_4[16];
};

class SData2 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void update(SData *data, SData2 *object, void *value) __asm__("FUN_087cff10");

SData4::SData4(CHBString *text, int value)
    : m_0(*text), m_4(value)
{
}

void update(SData *data, SData2 *object, void *value)
{
    data->m_0 = object->m_0;
    memcpy(data->m_4, value, 16);
}
