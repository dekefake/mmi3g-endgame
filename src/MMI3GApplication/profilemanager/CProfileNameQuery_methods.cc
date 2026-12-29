/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData4;
class SData6;

class CProfileNameQuery {
public:
    void preparePin(int id, const CHBString &pin) __asm__("FUN_0889d6b8");
    void prepareName(int id, const CHBString &name) __asm__("FUN_0889db24");

    char m_unused0[16];
    int m_16;
    CHBString m_20;
};

class SData3 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[8];
    SData4 *m_8;
    SData3 m_12;
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(SData3 *);
};

class SData5 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[8];
    SData6 *m_8;
    SData5 m_12;
};

class CProfileManagerPresCtrl {
public:
    int deleteOpenProfile(SData5 *) __asm__("FUN_088959ec");

    char m_data[4];
};

class SData6 {
public:
    CProfileManagerPresCtrl m_0;
};

void process(SData *data) __asm__("FUN_08899004");
int deleteOpenProfile2(SData2 *object) __asm__("FUN_08899054");

void process(SData *data)
{
    data->m_8->vf18(&data->m_12);
}

int deleteOpenProfile2(SData2 *object)
{
    return object->m_8->m_0.deleteOpenProfile(&object->m_12);
}

void CProfileNameQuery::preparePin(int id, const CHBString &pin)
{
    m_16 = id;
    m_20 = pin;
}

void CProfileNameQuery::prepareName(int id, const CHBString &name)
{
    m_16 = id;
    m_20 = name;
}
