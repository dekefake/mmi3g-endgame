/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CRGRPEBaseD2Ev=0x082c1af4 _ZN6CRGRPED1Ev=0x082bbd88 _ZTV6CRGRPE=0x094669ec memset=0x0804b7cc _ZN6CRGRPEC1Ev=0x082bbcc8 _ZN10CRGRPEBaseC2Ev=0x082c1e3c _ZN10CRGRPELinkC1Ev=0x082bbc94 _ZN11CRGRPETurnsC1Ev=0x082e6d20 _ZN11CRGRPEStateC1Ev=0x082bbb5c */
#pragma interface

class CRGRPEBase {
public:
    CRGRPEBase();
    virtual ~CRGRPEBase();

private:
    int m_4[22];
};

class CRGRPELink {
public:
    CRGRPELink();

private:
    int m_0[3];
};

struct SRGRPEWays {
    int m_0[222];
};

class CRGRPETurns {
public:
    CRGRPETurns();

private:
    int m_0[7];
};

class CRGRPEState {
public:
    CRGRPEState();

private:
    int m_0;
};

class CRGRPE : public CRGRPEBase {
public:
    CRGRPE();
    virtual ~CRGRPE();

private:
    CRGRPELink m_first;
    SRGRPEWays m_ways;
    CRGRPELink m_last;
    int m_1004;
    CRGRPETurns m_turns;
    CRGRPEState m_state;
};

CRGRPE::~CRGRPE()
{
    m_1004 = 0;
}

CRGRPE::CRGRPE()
    : m_ways(), m_1004(0)
{
}
