/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGAMFMTunerStubBase=0x0951b3c8 _ZN11CHBStubBaseC2Eiii=0x0806f134 _ZN19CGAMFMTunerStubBaseC1Eiii=0x0844683c _ZTV13CTVTunerProxy=0x099da908 _ZN13CTVTunerProxyC1Eiii=0x091bef64 */
#pragma interface

extern char g_hbEmptyString[] __asm__("d_09a31390");
extern const char g_textAlpha[] __asm__("s_0951b48c");
extern const char g_textBeta[] __asm__("s_099daa04");

void constructCEventRecord10Field2(int) __asm__("FUN_08445f14");
void constructCEventRecord10Field4(int) __asm__("FUN_08446330");
void constructCEventRecord10Field5(int) __asm__("FUN_08446828");
void constructCEventRecord10Field3(int) __asm__("FUN_08446000");
void constructCEventRecord10Field1(int) __asm__("FUN_08445d98");
void constructCEventRecord10Field8(int) __asm__("FUN_08f6cbb0");
void constructCEventRecord10Field6(int) __asm__("FUN_08f6ca14");
void constructCEventRecord10Field7(int) __asm__("FUN_08f6ca2c");
void constructAttribute4(int) __asm__("FUN_089af1fc");
void initMemberAlpha(int) __asm__("FUN_0907caf0");
void constructCEventRecord26Field3(int) __asm__("FUN_08099b5c");
void constructAttribute192(int) __asm__("FUN_089b3e0c");
void constructAttribute232(int) __asm__("FUN_0907d398");
void constructAttribute328(int) __asm__("FUN_089b42f0");

class CHBStubBase {
public:
    CHBStubBase(int, int, int);
    virtual void vf0();
};

class CGAMFMTunerStubBase : public CHBStubBase {
public:
    CGAMFMTunerStubBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[26];
    int m_108;
    int m_pad1[14];
    int m_168;
    int m_pad2[16];
    int m_236;
    int m_240;
    int m_pad3[14];
    int m_300;
    int m_pad4[15];
    int m_364;
    int m_pad5[6];
    int m_392;
    int m_pad6[20];
    int m_476;
    int m_pad7;
    int m_484;
    int m_pad8[3];
    int m_500;
    int m_pad9[12];
    int m_552;
    int m_556;
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    int m_580;
    int m_584;
    int m_588;
    int m_592;
    int m_596;
    int m_600;
    int m_604;
    int m_608;
    int m_612;
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
};

class CTVTunerProxy : public CHBStubBase {
public:
    CTVTunerProxy(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[27];
    int m_112;
    int m_pad1[6];
    int m_140;
    int m_pad2[28];
    int m_256;
    int m_pad3[3];
    int m_272;
    int m_pad4[6];
    int m_300;
    int m_pad5[9];
    int m_340;
    int m_pad6[21];
    int m_428;
    int m_pad7;
    int m_436;
    int m_pad8[12];
    int m_488;
    int m_492;
    int m_496;
    int m_500;
    int m_504;
    int m_508;
    int m_512;
    int m_516;
    int m_520;
    int m_524;
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    int m_580;
    int m_584;
    int m_588;
};

CGAMFMTunerStubBase::CGAMFMTunerStubBase(int b, int c, int d) : CHBStubBase((int)g_textAlpha, 41, d)
{
    constructCEventRecord10Field2((int)&m_108);
    constructCEventRecord10Field4((int)&m_168);
    m_236 = (int)g_hbEmptyString;
    constructCEventRecord10Field4((int)&m_240);
    constructCEventRecord10Field5((int)&m_300);
    constructCEventRecord10Field3((int)&m_364);
    constructCEventRecord10Field1((int)&m_392);
    constructCEventRecord10Field8((int)&m_476);
    constructCEventRecord10Field6((int)&m_484);
    constructCEventRecord10Field7((int)&m_500);
    m_552 = 0;
    m_556 = 0;
    m_560 = 0;
    m_564 = 0;
    m_568 = 0;
    m_572 = 0;
    m_576 = 0;
    m_580 = 0;
    m_584 = 0;
    m_588 = 0;
    m_592 = 0;
    m_596 = 0;
    m_600 = 0;
    m_604 = 0;
    m_608 = 0;
    m_612 = 0;
    m_616 = 0;
    m_620 = 0;
    m_624 = 0;
    m_628 = 0;
    m_632 = 0;
}

CTVTunerProxy::CTVTunerProxy(int b, int c, int d) : CHBStubBase((int)g_textBeta, 50, d)
{
    constructAttribute4((int)&m_112);
    initMemberAlpha((int)&m_140);
    constructCEventRecord26Field3((int)&m_256);
    constructCEventRecord26Field3((int)&m_272);
    constructAttribute192((int)&m_300);
    constructAttribute232((int)&m_340);
    m_428 = (int)g_hbEmptyString;
    constructAttribute328((int)&m_436);
    m_488 = 0;
    m_492 = 0;
    m_496 = 0;
    m_500 = 0;
    m_504 = 0;
    m_508 = 0;
    m_512 = 0;
    m_516 = 0;
    m_520 = 0;
    m_524 = 0;
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
    m_540 = 0;
    m_544 = 0;
    m_548 = 0;
    m_552 = 0;
    m_556 = 0;
    m_560 = 0;
    m_564 = 0;
    m_568 = 0;
    m_572 = 0;
    m_576 = 0;
    m_580 = 0;
    m_584 = 0;
    m_588 = 0;
}
