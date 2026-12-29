/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDial9fcacC1Ev=0x087370b8 _ZN11SActivationC1Ev=0x08736698 _ZN12CDeviceStateC1ER15CHBOutputStream=0x08735360 _ZN12CDeviceStateC1Ev=0x08734418 _ZN12DeviceFieldDC1Ev=0x08736b54 _ZN12DeviceFieldFC1Ev=0x08736958 _ZN12DeviceFieldHC1Ev=0x08732330 _ZN14CNavStringListC1Ev=0x080642b0 _ZN6S20ObjC1Ev=0x087323f0 _ZN7CFieldBC1Ev=0x08736778 _ZN7CFieldCC1Ev=0x087367f4 _ZN7CFieldEC1Ev=0x08736870 _ZN7CFieldGC1Ev=0x08732240 _ZN7CFieldJC1Ev=0x08736aec _ZN7CFieldKC1Ev=0x087323d0 _ZN7SCFListC1Ev=0x08732700 _ZN7SFBListC1Ev=0x08732720 */
class CHBOutputStream;

class SActivation {
public:
    SActivation();
    ~SActivation();

    char m_data0[20];
};

class CFieldB {
public:
    CFieldB();
    ~CFieldB();

    char m_data0[8];
};

class CFieldC {
public:
    CFieldC();
    ~CFieldC();

    char m_data0[12];
};

class DeviceFieldD {
public:
    DeviceFieldD();
    ~DeviceFieldD();

    char m_data0[16];
};

class CFieldE {
public:
    CFieldE();
    ~CFieldE();

    char m_data0[16];
};

class DeviceFieldF {
public:
    DeviceFieldF();
    ~DeviceFieldF();

    char m_data0[40];
};

class CFieldG {
public:
    CFieldG();
    ~CFieldG();

    char m_data0[44];
};

class DeviceFieldH {
public:
    DeviceFieldH();
    ~DeviceFieldH();

    char m_data0[36];
};

class CDial9fcac {
public:
    CDial9fcac();
    ~CDial9fcac();

    char m_data0[88];
};

class CFieldJ {
public:
    CFieldJ();
    ~CFieldJ();

    char m_data0[20];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[24];
};

class CFieldK {
public:
    CFieldK();
    ~CFieldK();

    char m_data0[24];
};

class S20Obj {
public:
    S20Obj();
    ~S20Obj();

    char m_data0[20];
};

class SCFList {
public:
    SCFList();
    ~SCFList();

    char m_data0[28];
};

class SFBList {
public:
    SFBList();
    ~SFBList();

    char m_data0[32];
};

class CDeviceState {
public:
    CDeviceState();
    CDeviceState(CHBOutputStream &stream);

    SActivation m_0;
    CFieldB m_20;
    CFieldC m_28;
    DeviceFieldD m_40;
    CFieldE m_56;
    DeviceFieldF m_72;
    CFieldG m_112;
    DeviceFieldH m_156;
    CDial9fcac m_192;
    CFieldJ m_280;
    CNavStringList m_300;
    CFieldK m_324;
    CDial9fcac m_348;
    char m_unused436[4];
    S20Obj m_440;
    SCFList m_460;
    SFBList m_488;
    CNavStringList m_520;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SActivation &value) __asm__("FUN_08735118");

CDeviceState::CDeviceState()
{
}

CDeviceState::CDeviceState(CHBOutputStream &stream)
{
    stream << m_0;
}
