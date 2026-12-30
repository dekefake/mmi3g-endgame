/* cflags: -gcc=3.4 -Os -fomit-frame-pointer -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZN10CISLitAreaC1Ev=0x08301d74 _ZN11CLimColumnsC1Ev=0x08ccdc4c */

class CISLitArea {
public:
    CISLitArea();
    char m_data[24];
};

class CLimColumns {
public:
    CLimColumns();
    void reset() __asm__("FUN_08ccdbdc");

    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    char m_pad10[4348];
    CISLitArea m_areaA;
    CISLitArea m_areaB;
    CISLitArea m_areaC;
};

CLimColumns::CLimColumns()
{
    m_4 = 1;
    m_8 = 1;
    m_12 = 1;
    reset();
}
