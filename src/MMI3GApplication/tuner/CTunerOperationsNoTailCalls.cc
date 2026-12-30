/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CTVTunerPresCtrl;
class Str;

class Str {
public:
    Str &operator=(const Str &s) __asm__("FUN_08078b38");

    int m_0;
};

class CTVTunerPresCtrl {
public:
    void store(const CTVTunerPresCtrl &other) __asm__("FUN_089b41f4");
    CTVTunerPresCtrl &operator=(const CTVTunerPresCtrl &s) __asm__("FUN_08078b38");

    int m_0;
    short m_4;
    char m_6[2];
    Str m_8;
    Str m_12;
};

void CTVTunerPresCtrl::store(const CTVTunerPresCtrl &other)
{
    operator=(other);
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}
