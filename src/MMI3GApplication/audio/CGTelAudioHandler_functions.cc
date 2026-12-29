/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CHBString.h"

class SData3 {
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
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c(int);
};

class SData4 {
public:
    SData4 &operator=(const SData4 &other) __asm__("FUN_08f8038c");

    char m_data0[20];
};

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_08f80500");

    char m_data[4];
};

class SData {
public:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    char m_12[56];
    SData4 m_68;
    SData5 m_88;
};

class SData2 {
public:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    char m_12[56];
    SData4 m_68;
    SData5 m_88;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void process(SData3 *object) __asm__("FUN_08f7edb0");
SData *copyMemory(SData *data, SData2 *object) __asm__("FUN_08f80540");

void process(SData3 *object)
{
    object->vf6c(0);
    object->vf6c(1);
    object->vf6c(2);
    object->vf6c(3);
    object->vf6c(4);
    object->vf6c(5);
    object->vf6c(6);
}

SData *copyMemory(SData *data, SData2 *object)
{
    data->m_0 = object->m_0;
    data->m_4 = object->m_4;
    data->m_8 = object->m_8;
    memcpy(data->m_12, object->m_12, 56);
    data->m_68 = object->m_68;
    data->m_88 = object->m_88;
    return data;
}
