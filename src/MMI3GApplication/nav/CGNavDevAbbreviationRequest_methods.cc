/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CGNavDevAbbreviationRequestC1ERKS_=0x08d9c92c _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CGNavDevContext {
public:
    int notify(int, int) __asm__("FUN_08d68860");
    int notify2() __asm__("FUN_08d95728");
};

class CGNavDevAbbreviationRequest {
public:
    CGNavDevAbbreviationRequest(const CGNavDevAbbreviationRequest &other);
    CGNavDevAbbreviationRequest &operator=(const CGNavDevAbbreviationRequest &other) __asm__("FUN_08d9ca48");

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(int);
};

class SData2 {
public:
    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class SData3 {
public:
    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class CHBPairList {
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    char m_data0[16];
};

class CHBByteList {
public:
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_data[4];
};

class SData4 {
public:
    signed char m_0;
    char m_unused1[3];
    int m_4;
    CHBPairList m_8;
    CHBByteList m_24;
};

class SData5 {
public:
    signed char m_0;
    char m_unused1[3];
    int m_4;
    CHBPairList m_8;
    CHBByteList m_24;
};

int handle(SData *) __asm__("FUN_08d84a70");
int handle2(SData *data) __asm__("FUN_08d95778");
SData2 *update(SData2 *object, SData3 *object2) __asm__("FUN_08d981fc");
SData4 *update2(SData4 *object, SData5 *object2) __asm__("FUN_08d9a21c");

int CGNavDevContext::notify2()
{
    notify(3616, 0);
    notify(3617, 0);
    return notify(3621, 0);
}

int handle2(SData *data)
{
    data->vf3c(0);
    return handle(data);
}

SData2 *update(SData2 *object, SData3 *object2)
{
    object->m_0 = object2->m_0;
    object->m_4 = object2->m_4;
    object->m_8 = object2->m_8;
    return object;
}

SData4 *update2(SData4 *object, SData5 *object2)
{
    object->m_0 = object2->m_0;
    object->m_4 = object2->m_4;
    object->m_8 = object2->m_8;
    object->m_24 = object2->m_24;
    return object;
}

CGNavDevAbbreviationRequest::CGNavDevAbbreviationRequest(const CGNavDevAbbreviationRequest &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

CGNavDevAbbreviationRequest &CGNavDevAbbreviationRequest::operator=(const CGNavDevAbbreviationRequest &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
