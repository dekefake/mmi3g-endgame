/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGrmSendOption=0x0986f5cc _ZN14CGrmSendOptionC1Eiii=0x08e7cad4 _ZTV18CLwtCountryDetails=0x0991fa10 _ZN11CLwtJobBaseC2Eiii=0x08f0d8fc _ZN18CLwtCountryDetailsC1Eiii=0x08f14e84 _ZTV20CLwtSDSDataCollector=0x09921fac _ZN24CLwtSDSDataCollectorBaseC2Eiii=0x08f20780 _ZN20CLwtSDSDataCollectorC1Eiii=0x08f22988 */
#pragma interface

int CSecText_clear(int, int, int, int) __asm__("FUN_0822c3a8");
void constructCISLitLocation(int) __asm__("FUN_0822c3c6");
void initMemberAlpha(int) __asm__("FUN_08cc734a");
int evalMemberBeta(int) __asm__("FUN_0822c3c6");

class CGrmSendOption {
public:
    CGrmSendOption(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[64];
    int m_260;
};

class CLwtJobBase {
public:
    CLwtJobBase(int, int, int);
    virtual void vf0();
};

class CLwtCountryDetails : public CLwtJobBase {
public:
    CLwtCountryDetails(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
    int m_pad1;
    signed char m_24;
    char m_pad2[15];
    signed char m_40;
    char m_pad3[15];
    signed char m_56;
    char m_pad4[15];
    signed char m_72;
    char m_pad5[15];
    signed char m_88;
    char m_pad6[119];
    signed char m_208;
    char m_pad7[119];
    int m_328;
};

class CLwtSDSDataCollectorBase {
public:
    CLwtSDSDataCollectorBase(int, int, int);
    virtual void vf0();
};

class CLwtSDSDataCollector : public CLwtSDSDataCollectorBase {
public:
    CLwtSDSDataCollector(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[255];
    int m_268;
    int m_pad1;
    int m_276;
    int m_pad2;
    int m_284;
    int m_288;
};

CGrmSendOption::CGrmSendOption(int b, int c, int d)
{
    m_260 = 0;
    int t1 = CSecText_clear((int)this, b, c, d);
}

CLwtCountryDetails::CLwtCountryDetails(int b, int c, int d) : CLwtJobBase(b, c, d)
{
    constructCISLitLocation((int)&m_16);
    initMemberAlpha((int)&m_16);
    m_24 = 0;
    m_40 = 0;
    m_56 = 0;
    m_72 = 0;
    m_88 = 0;
    m_208 = 0;
    m_328 = 0;
}

CLwtSDSDataCollector::CLwtSDSDataCollector(int b, int c, int d) : CLwtSDSDataCollectorBase(b, c, d)
{
    constructCISLitLocation((int)&m_268);
    int t3 = evalMemberBeta((int)&m_276);
    m_4 = b;
    m_8 = 0;
    m_284 = d;
    m_12 = 0;
    m_288 = c;
}
