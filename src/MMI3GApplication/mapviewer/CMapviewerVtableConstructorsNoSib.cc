/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV12CGLetterPage=0x0982e2ec memset=0x0804b7cc _ZN18CGMapStyleDatabaseC2Eiii=0x08d12918 _ZN12CGLetterPageC1Eiii=0x08cfa2a8 _ZTV19CGMapNameCollisions=0x09a01040 _ZN19CGMapNameCollisionsC1Eiii=0x092a0b90 _ZTV23CGCityModelRendererBase=0x09a177a8 _ZN23CGCityModelRendererBaseC1Eiii=0x09364a30 */
#pragma interface

extern "C" {
void *memset(void *dst, int val, unsigned len);
}

int evalMemberTheta(int, int, int, int) __asm__("FUN_0804b7cc");
void initMemberIota(int, int, int, int) __asm__("FUN_08d12ff8");
void initMemberKappa(int) __asm__("FUN_08d12eec");
void initMemberLambda(int) __asm__("FUN_08084844");
void initMemberMu(int) __asm__("FUN_09362f80");
void initMemberNu(int) __asm__("FUN_09323aec");
void initMemberXi(int) __asm__("FUN_093648b0");
void initMemberOmicron(int) __asm__("FUN_0936a1c4");
void initMemberPi(int) __asm__("FUN_09363004");
void initMemberRho(int) __asm__("FUN_093c77b8");

class CGMapStyleDatabase {
public:
    CGMapStyleDatabase(int, int, int);
    virtual void vf0();
};

class CGLetterPage : public CGMapStyleDatabase {
public:
    CGLetterPage(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[1535];
    int m_6148;
    short m_6152;
    signed char m_6154;
};

class CGMapNameCollisions {
public:
    CGMapNameCollisions(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
    char m_pad0[3];
    int m_24;
    int m_28;
    int m_pad1[168];
    int m_704;
};

class CGCityModelRendererBase {
public:
    CGCityModelRendererBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[8];
    int m_36;
    int m_pad1[7];
    int m_68;
    int m_pad2[72];
    int m_360;
    int m_pad3[9];
    int m_400;
    int m_pad4[6];
    int m_428;
    int m_pad5[22];
    int m_520;
    int m_pad6[7];
    int m_552;
    int m_pad7[3];
    int m_568;
    int m_pad8[3];
    int m_584;
};

CGLetterPage::CGLetterPage(int b, int c, int d) : CGMapStyleDatabase(b, c, d)
{
    m_6148 = 0;
    m_6152 = 0;
    m_6154 = 0;
    int t2 = (int)memset((void *)(int)&m_4, 0, 6144);
}

CGMapNameCollisions::CGMapNameCollisions(int b, int c, int d)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 1;
    m_704 = b;
    int t1 = evalMemberTheta((int)&m_28, 0, 676, d);
}

CGCityModelRendererBase::CGCityModelRendererBase(int b, int c, int d)
{
    m_584 = 0;
    initMemberIota((int)&m_568, b, c, d);
    initMemberKappa((int)&m_552);
    initMemberLambda((int)&m_520);
    initMemberMu((int)&m_428);
    initMemberNu((int)&m_400);
    initMemberXi((int)&m_360);
    initMemberOmicron((int)&m_68);
    initMemberPi((int)&m_36);
    initMemberRho((int)this);
}
