/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData5C1EP6SData4Pv=0x08f7abe0 memcpy=0x08049910 */
#pragma interface

class SData6;
class SData4;

class SData5 {
public:
    SData5(SData4 *object, void *value);

    int m_0;
    char m_4[4];
};

class SData3 {
public:
    char m_unused0[316];
    SData6 *m_316;
};

class SData6 {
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
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual int vfc4();
};

class SData4 {
public:
    int m_0;
};

class CSmsUserText {
public:
    int coding() __asm__("FUN_08f794b4");

    char m_data[4];
};

class SData {
public:
    char m_unused0[12];
    CSmsUserText m_12;
};

class SData2 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int query(SData3 *object) __asm__("FUN_08f7866c");
int coding2(SData *data, SData2 *object) __asm__("FUN_08f7b6d0");

int query(SData3 *object)
{
    return object->m_316->vfc4();
}

SData5::SData5(SData4 *object, void *value)
    : m_0(object->m_0)
{
    memcpy(m_4, value, 4);
}

int coding2(SData *data, SData2 *object)
{
    object->m_0 = data->m_12.coding();
    return 0;
}
