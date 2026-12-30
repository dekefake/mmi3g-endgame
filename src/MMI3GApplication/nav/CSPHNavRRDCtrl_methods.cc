/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavValueList;

class CSPHNavRRDCtrl {
public:
    int startCalculation(const CNavValueList &, unsigned char, int) __asm__("FUN_08592c24");

    char m_data0[25];
};

class CNavValueList {
public:
    char m_data[4];
};

class CSPHNavRRDCtrl2 {
public:
    void startCalculationFrom(int index) __asm__("FUN_08592f04");

    CSPHNavRRDCtrl m_0;
    unsigned char m_25;
    char m_unused26[10];
    CNavValueList m_36;
};

void CSPHNavRRDCtrl2::startCalculationFrom(int index)
{
    m_0.startCalculation(m_36, index, m_25);
}
