/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBtParam {
public:
    CBtParam &set(int b, int c, int d) __asm__("FUN_087371fc");
    int m_0;
};

class CBtProperty {
public:
    int notify(int id) __asm__("FUN_091b39c0");
    int update(int b, int c, int d) __asm__("FUN_091b41e8");
private:
    int m_pad[75];
    CBtParam m_param;
};

class CBtParam_2 {
public:
    CBtParam_2 &set(int b, int c, int d) __asm__("FUN_080641d0");
    int m_0;
};

class CBtProperty_2 {
public:
    int notify(int id) __asm__("FUN_091b55bc");
    int update(int b, int c, int d) __asm__("FUN_091b5780");
private:
    int m_pad[28];
    CBtParam_2 m_param;
};

int CBtProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741811);
}

int CBtProperty_2::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741823);
}
