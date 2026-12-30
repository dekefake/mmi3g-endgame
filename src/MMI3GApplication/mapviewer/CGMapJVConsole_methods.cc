/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CGMapSymbolicJVStyleDB {
public:
    bool loadNamedImage(int name, int context) __asm__("FUN_080bf7c4");

    char m_unused0[4];
    int m_4;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

class CGMapJVView {
public:
    int updateSurface(int) __asm__("FUN_080c0a5a");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[304];
    CGMapJVView m_304;
};

class SData3 {
public:
    unsigned char m_0;
};

void process(SData *data) __asm__("FUN_080ba3ce");
int updateSurface2(SData2 *object, SData3 *object2) __asm__("FUN_080bb130");
int format(int, CHBString &, int, int) __asm__("FUN_08d21174");
int format2(int value3, int value, int value2, CHBString *text) __asm__("FUN_080bbd7c");
bool loadStyleImage(int, int, int, int) __asm__("FUN_08d2012c");

void process(SData *data)
{
    data->vf10(1);
}

int updateSurface2(SData2 *object, SData3 *object2)
{
    return object->m_304.updateSurface(object2->m_0);
}

int format2(int value3, int value, int value2, CHBString *text)
{
    return format(value, *text, value2, 0);
}

bool CGMapSymbolicJVStyleDB::loadNamedImage(int name, int context)
{
    int value = m_4;
    return loadStyleImage(value + 12, name, context, value + 4);
}
