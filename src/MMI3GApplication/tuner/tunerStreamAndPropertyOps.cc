/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerParam {
public:
    CTunerParam &set(int b, int c, int d) __asm__("FUN_09168a30");
    int m_0;
};

class CTunerProperty {
public:
    int notify(int id) __asm__("FUN_09169020");
    int update(int b, int c, int d) __asm__("FUN_09169b44");
private:
    int m_pad[49];
    CTunerParam m_param;
};

class CTunerParam_2 {
public:
    CTunerParam_2 &set(int b, int c, int d) __asm__("FUN_09076178");
    int m_0;
};

class CTunerProperty_2 {
public:
    int notify(int id) __asm__("FUN_09169020");
    int update(int b, int c, int d) __asm__("FUN_09169ba4");
private:
    int m_pad[40];
    CTunerParam_2 m_param;
};

class CTunerParam_3 {
public:
    CTunerParam_3 &set(int b, int c, int d) __asm__("FUN_0907aaa4");
    int m_0;
};

class CTunerProperty_3 {
public:
    int notify(int id) __asm__("FUN_091a1ee0");
    int update(int b, int c, int d) __asm__("FUN_091a2330");
private:
    int m_pad[72];
    CTunerParam_3 m_param;
};

int CTunerProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}

int CTunerProperty_2::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741822);
}

int CTunerProperty_3::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741818);
}
