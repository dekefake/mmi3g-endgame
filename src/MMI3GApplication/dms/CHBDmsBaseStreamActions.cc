/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class DmsObject10;
class DmsObject2;
class DmsObject3;
struct DmsObject4;
class DmsObject5;
struct DmsObject6;
class DmsObject7;
struct DmsObject8;
struct DmsObject9;

class DmsObject10 {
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
    virtual int vf60();
};

class DmsObject2 {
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
    virtual int vf7c();
};

class DmsObject3 {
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
    virtual int vf4c(int);
};

struct DmsObject4 {
    int m_pad0[28];
    int (*m_112)(DmsObject4 **, int, short *);
};

class DmsObject5 {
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
    virtual int vf50(int);
};

struct DmsObject6 {
    int m_pad0[28];
    int (*m_112)(DmsObject6 **, int, int *);
};

class DmsObject7 {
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
    virtual int vf58();
};

struct DmsObject8 {
    int m_pad0[28];
    int (*m_112)(DmsObject8 **, int, DmsObject9 *);
};

struct DmsObject9 {
    int m_0;
    int m_4;
};

int dmsObjectGet(DmsObject2 *object) __asm__("FUN_0832b858");
int dmsObjectGet2(DmsObject3 *object, int value) __asm__("FUN_0832b87c");
int dmsObjectDispatch(DmsObject4 **object, int value) __asm__("FUN_0832b8f4");
int dmsObjectGet3(DmsObject5 *object, int value) __asm__("FUN_0832b920");
int dmsObjectDispatch2(DmsObject6 **object, int value) __asm__("FUN_0832b944");
int dmsObjectGet4(DmsObject7 *object) __asm__("FUN_0832b970");
int dmsObjectDispatch3(DmsObject8 **object, int value, int value2) __asm__("FUN_0832b994");
int dmsObjectGet5(DmsObject10 *object) __asm__("FUN_0832b9c4");

int dmsObjectGet(DmsObject2 *object)
{
    return object->vf7c();
}

int dmsObjectGet2(DmsObject3 *object, int value)
{
    return object->vf4c((unsigned char)value);
}

int dmsObjectDispatch(DmsObject4 **object, int value)
{
    DmsObject4 *item;
    short value2;

    item = *object;
    value2 = value;
    return item->m_112(object, 2, &value2);
}

int dmsObjectGet3(DmsObject5 *object, int value)
{
    return object->vf50((short)value);
}

int dmsObjectDispatch2(DmsObject6 **object, int value)
{
    DmsObject6 *item;
    int value2;

    item = *object;
    value2 = value;
    return item->m_112(object, 4, &value2);
}

int dmsObjectGet4(DmsObject7 *object)
{
    return object->vf58();
}

int dmsObjectDispatch3(DmsObject8 **object, int value, int value2)
{
    DmsObject8 *item;
    DmsObject9 data;

    item = *object;
    data.m_0 = value;
    data.m_4 = value2;
    return item->m_112(object, 8, &data);
}

int dmsObjectGet5(DmsObject10 *object)
{
    return object->vf60();
}
