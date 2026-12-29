/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CPatternTableC1Ei=0x08e77d60 _ZN13SFufRecord_11C1Ev=0x08e77bd8 _ZN6SData2C1EP5SData=0x08e7141c _ZN6SData3C2Ei=0x08e6bed0 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZTV13CPatternTable=0x0986f0a0 _ZTV6SData2=0x0986e5ec */
#pragma interface

class SData;

class CMmeBaseC {
public:
    CMmeBaseC(int);
    ~CMmeBaseC();
    virtual void vf00();

    char m_unused4[40];
};

class SData2 : public CMmeBaseC {
public:
    SData2(SData *data);

    int m_44;
};

class SData3 {
public:
    SData3(int);
    ~SData3();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[4];
};

class CHBInterface {
public:
    virtual void vf00();
};

class SFufRecord_11 {
public:
    SFufRecord_11();
    ~SFufRecord_11();

    char m_data0[16];
};

class CTraversorStack {
public:
    void push(int) __asm__("FUN_08e688d0");

    char m_data0[16];
};

class CPatternTable : public SData3, public CHBInterface {
public:
    CPatternTable(int value);

    CTraversorStack m_12;
    SFufRecord_11 m_28;
    int m_44;
};

class SData {
public:
    int m_0;
};

int doVf0c(int) __asm__("FUN_087f3720");
int doVf0c2(int value2, int value) __asm__("FUN_08e71818");

SData2::SData2(SData *data)
    : CMmeBaseC(1), m_44(data->m_0)
{
}

int doVf0c2(int value2, int value)
{
    return doVf0c(value);
}

CPatternTable::CPatternTable(int value)
    : SData3(0), m_44(0)
{
    m_12.push(value);
}
