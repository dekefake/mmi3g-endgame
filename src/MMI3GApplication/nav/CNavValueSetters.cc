/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavLanguageCode;
class CSecLanguage;
class SRoadChange;
class SotNavigation;
class SotNavigationRange;

class CNavLanguageCode {
public:
    void setValue(int value, int value3, int value2) __asm__("FUN_08e3c05c");

    int m_0;
    signed char m_4;
    signed char m_5;
    short m_6;
};

class CSecLanguage {
public:
    void clear() __asm__("FUN_082f7de0");

    int m_0;
    signed char m_4;
    char m_5[3];
    int m_8;
    signed char m_12;
};

class SRoadChange {
public:
    void update(int value) __asm__("FUN_0828cb60");

    signed char m_0;
};

class SotNavigationRange {
public:
    void set(int value, int value2)
    {
        m_16 = value;
        m_20 = value2;
    }

    int m_0[4];
    int m_16;
    int m_20;
};

class SotNavigation {
public:
    void vf0c(int value, int value2) __asm__("FUN_082bafc0");

    int m_0[352];
    SotNavigationRange m_1408;
};

void SRoadChange::update(int value)
{
    unsigned mask = (unsigned char)value;
    m_0 &= ~mask;
}

void SotNavigation::vf0c(int value, int value2)
{
    m_1408.set(value, value2);
}

void CSecLanguage::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_12 = 0;
}

void CNavLanguageCode::setValue(int value, int value3, int value2)
{
    m_4 = value;
    m_5 = value3;
    m_6 = value2;
}
