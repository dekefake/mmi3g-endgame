/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDial9fcacC1Ev=0x087370b8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11SActivationC1Ev=0x08736698 _ZN12DeviceFieldDC1Ev=0x08736b54 _ZN12DeviceFieldFC1Ev=0x08736958 _ZN12DeviceFieldHC1Ev=0x08732330 _ZN14CNavStringListC1Ev=0x080642b0 _ZN22CTelephonyPresCtrlStubC1Ev=0x091b2894 _ZN7CFieldBC1Ev=0x08736778 _ZN7CFieldCC1Ev=0x087367f4 _ZN7CFieldEC1Ev=0x08736870 _ZN7CFieldGC1Ev=0x08732240 _ZN7CFieldJC1Ev=0x08736aec _ZTV22CTelephonyPresCtrlStub=0x099d9cb4 */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    virtual void vf00();

    char m_unused4[104];
};

class SActivation {
public:
    SActivation();

    char m_data0[20];
};

class CFieldB {
public:
    CFieldB();

    char m_data0[8];
};

class CFieldC {
public:
    CFieldC();

    char m_data0[12];
};

class DeviceFieldD {
public:
    DeviceFieldD();

    char m_data0[16];
};

class CFieldE {
public:
    CFieldE();

    char m_data0[16];
};

class DeviceFieldF {
public:
    DeviceFieldF();

    char m_data0[40];
};

class CFieldG {
public:
    CFieldG();

    char m_data0[44];
};

class DeviceFieldH {
public:
    DeviceFieldH();

    char m_data0[36];
};

class CDial9fcac {
public:
    CDial9fcac();

    char m_data0[88];
};

class CFieldJ {
public:
    CFieldJ();

    char m_data0[20];
};

class CNavStringList {
public:
    CNavStringList();

    char m_data0[20];
};

class CTelephonyPresCtrlStub : public CHBStubBase {
public:
    CTelephonyPresCtrlStub();

    SActivation m_108;
    CFieldB m_128;
    CFieldC m_136;
    DeviceFieldD m_148;
    CFieldE m_164;
    DeviceFieldF m_180;
    CFieldG m_220;
    DeviceFieldH m_264;
    CDial9fcac m_300;
    CFieldJ m_388;
    CNavStringList m_408;
    int m_428;
    int m_432;
    int m_436;
    int m_440;
    int m_444;
    int m_448;
    int m_452;
    int m_456;
    int m_460;
    int m_464;
    int m_468;
    int m_472;
    int m_476;
    int m_480;
    int m_484;
    int m_488;
    int m_492;
    int m_496;
    int m_500;
    int m_504;
    int m_508;
};

extern const char s_sPHTelephony[] __asm__("s_099d9de0");

CTelephonyPresCtrlStub::CTelephonyPresCtrlStub()
    : CHBStubBase(s_sPHTelephony, 67), m_428(0), m_432(0), m_436(0), m_440(0), m_444(0), m_448(0), m_452(0), m_456(0), m_460(0), m_464(0), m_468(0), m_472(0), m_476(0), m_480(0), m_484(0), m_488(0), m_492(0), m_496(0), m_500(0), m_504(0), m_508(0)
{
}
