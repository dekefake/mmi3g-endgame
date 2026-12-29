/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData4;
class SData5;

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    char m_data0[20];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_08d6a478");

    CNavLocation m_0;
    int m_20;
    int m_24;
};

class SData2 {
public:
    char m_unused0[44];
    SData4 *m_44;
    char m_unused48[376];
    int m_424;
    int m_428;
};

class SData4 {
public:
    virtual void vf00(SData2 *);
    virtual void vf04();
    virtual void vf08(SData2 *);
};

class SData {
public:
    char m_unused0[44];
    SData5 *m_44;
    char m_unused48[376];
    int m_424;
    int m_428;
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04(SData *);
    virtual void vf08(SData *);
};

void clear(SData2 *object) __asm__("FUN_08d8e0f8");
void clear2(SData *data) __asm__("FUN_08d8e12c");

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_20 = other.m_20;
    m_24 = other.m_24;
    return *this;
}

void clear(SData2 *object)
{
    object->m_44->vf00(object);
    object->m_424 = 0;
    object->m_428 = 0;
    object->m_44->vf08(object);
}

void clear2(SData *data)
{
    data->m_44->vf04(data);
    data->m_424 = 0;
    data->m_428 = 0;
    data->m_44->vf08(data);
}
