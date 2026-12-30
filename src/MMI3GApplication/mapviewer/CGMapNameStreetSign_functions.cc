/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

    char m_data[4];
};

class SData2 {
public:
    CScreenRect m_0;
};

class SData3 {
public:
    char m_unused0[92];
    CScreenRect m_92;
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
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual int vf54(int, int, int);
};

CScreenRect *query(SData3 *object2, SData2 *object) __asm__("FUN_09292500");
int query2(SData *data, int value, int value2) __asm__("FUN_09299c9c");

CScreenRect *query(SData3 *object2, SData2 *object)
{
    return &(object->m_0 = object2->m_92);
}

int query2(SData *data, int value, int value2)
{
    return data->vf54(value, value2, 0);
}
