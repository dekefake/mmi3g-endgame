/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTVEpgInfoC1Ev=0x084749ec _ZN10CTVEpgListC1Ev=0x0847516c _ZN10CTVEwsListC1Ev=0x084754dc _ZN10CTVProgramC1Ev=0x08474848 _ZN10CTVStationC1Ev=0x08474750 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CTVTunerInfoC1Ev=0x08474aec _ZN13CTVKeyCommandC1Ev=0x084748a6 _ZN14CTVProgramListC1Ev=0x08475090 _ZN14CTVStationListC1Ev=0x08424b64 _ZN16CSGTVHI01PayloadC1ER15CHBOutputStream=0x08479d54 _ZN16CSGTVHI01PayloadC1Ev=0x084793c0 _ZN16CTVTeletextStateC1Ev=0x08474888 */
extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;
class CHBInputStream;

class SNameResolveClientData3 {
public:
    char m_data0[4];
};

class ENameResolveClientValue33 {
public:
    char m_data0[4];
};

class ENameResolveClientValue34 {
public:
    char m_data0[4];
};

class SData {
public:
    char m_data[4];
};

class STunerRecord4 {
public:
    int m_0;
    SNameResolveClientData3 m_4;
    ENameResolveClientValue33 m_8;
    ENameResolveClientValue34 m_12;
    SData m_16;
};

class SNameResolveClientData3_2 {
public:
    char m_data0[4];
};

class ENameResolveClientValue33_2 {
public:
    char m_data0[4];
};

class ENameResolveClientValue34_2 {
public:
    char m_data0[4];
};

class SData2 {
public:
    char m_data[4];
};

class STunerRecord7 {
public:
    int m_0;
    SNameResolveClientData3_2 m_4;
    ENameResolveClientValue33_2 m_8;
    ENameResolveClientValue34_2 m_12;
    SData2 m_16;
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    const char *m_text;
};

class CTVProgram {
public:
    CTVProgram();

    int m_0;
    CHBString m_4;
    int m_8;
    signed char m_12;
};

class CTVHI01Attribute5 {
public:
    CTVHI01Attribute5 &operator=(const CTVHI01Attribute5 &other) __asm__("FUN_08474c40");

    char m_data0[32];
};

class CTVHI01Attribute18 {
public:
    CTVHI01Attribute18 &operator=(const CTVHI01Attribute18 &other) __asm__("FUN_08474cdc");

    int m_0;
    int m_4;
    CTVHI01Attribute5 m_8;
    CTVHI01Attribute5 m_40;
};

class CTVStation {
public:
    CTVStation();
    ~CTVStation();

    char m_data0[92];
};

class CTVProgramList {
public:
    CTVProgramList();
    ~CTVProgramList();

    char m_data0[32];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[28];
};

class CTVStationList {
public:
    CTVStationList();
    ~CTVStationList();

    char m_data0[24];
};

class CTVEpgList {
public:
    CTVEpgList();
    ~CTVEpgList();

    char m_data0[48];
};

class CTVEpgInfo {
public:
    CTVEpgInfo();
    ~CTVEpgInfo();

    char m_data0[72];
};

class CTVTeletextState {
public:
    CTVTeletextState();
    ~CTVTeletextState();

    char m_data0[16];
};

class CTVKeyCommand {
public:
    CTVKeyCommand();
    ~CTVKeyCommand();

    char m_data0[8];
};

class CTVTunerInfo {
public:
    CTVTunerInfo();
    ~CTVTunerInfo();

    char m_data0[16];
};

class CTVEwsList {
public:
    CTVEwsList();
    ~CTVEwsList();

    char m_data[4];
};

class CSGTVHI01Payload {
public:
    CSGTVHI01Payload();
    CSGTVHI01Payload(CHBOutputStream &stream);

    CTVStation m_0;
    CTVProgramList m_92;
    CMostPayload m_124;
    CMostPayload m_152;
    char m_unused180[4];
    CTVStationList m_184;
    CTVEpgList m_208;
    CTVEpgInfo m_256;
    CTVTeletextState m_328;
    CTVKeyCommand m_344;
    CTVTunerInfo m_352;
    CTVEwsList m_368;
};

extern CHBString g_text __asm__("d_0951dda4");

int update(const SData *, CHBOutputStream &) __asm__("FUN_080625e4");
int update2(SData2 *, CHBInputStream &) __asm__("FUN_080627b4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData3 &value) __asm__("FUN_0847394e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue33 &value) __asm__("FUN_08473a3e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue34 &value) __asm__("FUN_08473a7a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord4 &value) __asm__("FUN_08474680");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData3_2 &value) __asm__("FUN_08473930");
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue33_2 &value) __asm__("FUN_08473a20");
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue34_2 &value) __asm__("FUN_08473a5c");
CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord7 &value) __asm__("FUN_084746dc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTVStation &value) __asm__("FUN_08479b84");

CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    update(&value.m_16, stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STunerRecord7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    update2(&value.m_16, stream);
    return stream;
}

CTVProgram::CTVProgram()
    : m_0(0)
{
    m_4 = g_text;
    m_8 = 255;
    m_12 = 0;
}

CTVHI01Attribute18 &CTVHI01Attribute18::operator=(const CTVHI01Attribute18 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_40 = other.m_40;
    return *this;
}

CSGTVHI01Payload::CSGTVHI01Payload()
{
}

CSGTVHI01Payload::CSGTVHI01Payload(CHBOutputStream &stream)
{
    stream << m_0;
}
