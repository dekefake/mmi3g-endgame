/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMostBaseAC1Eii=0x0922b4e4 _ZN10CMostBaseBC1Eii=0x0922b50c _ZN10CMostBaseCC1Eii=0x0922b534 _ZN10CMostBaseDC1Eii=0x0922b55c _ZN14CMostInitObj_4C1Ev=0x0922b4c4 _ZTV10CMostBaseA=0x099e8888 _ZTV10CMostBaseB=0x099e88b0 _ZTV10CMostBaseC=0x099e8950 _ZTV10CMostBaseD=0x099e8990 */
#pragma interface

class CMostInitObj_4 {
public:
    CMostInitObj_4();

    char m_data[4];
};

class CMostBaseA {
public:
    CMostBaseA(int value, int value2);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CMostInitObj_4 m_20;
};

class CMostBaseB {
public:
    CMostBaseB(int value, int value2);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CMostInitObj_4 m_20;
};

class CMostBaseC {
public:
    CMostBaseC(int value, int value2);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CMostInitObj_4 m_20;
};

class CMostBaseD {
public:
    CMostBaseD(int value, int value2);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CMostInitObj_4 m_20;
};

CMostBaseA::CMostBaseA(int value, int value2)
    : m_4(value), m_8(value2), m_12(0), m_16(0)
{
}

CMostBaseB::CMostBaseB(int value, int value2)
    : m_4(value), m_8(value2), m_12(0), m_16(0)
{
}

CMostBaseC::CMostBaseC(int value, int value2)
    : m_4(value), m_8(value2), m_12(0), m_16(0)
{
}

CMostBaseD::CMostBaseD(int value, int value2)
    : m_4(value), m_8(value2), m_12(0), m_16(0)
{
}
