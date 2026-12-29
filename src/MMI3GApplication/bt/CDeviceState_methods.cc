/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SActivationStateC1ERKS_=0x087366f8 */
#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

class ESWDownloadValue5 {
public:
    char m_data0[4];
};

class SData {
public:
    int update(CHBInputStream &) __asm__("FUN_0872ff88");

    char m_data0[36];
};

class ESWDownloadValue8 {
public:
    char m_data0[4];
};

class CSPHSWDownloadResponsePartA {
public:
    CHBString m_0;
    CHBString m_4;
    ESWDownloadValue5 m_8;
    SData m_12;
    ESWDownloadValue8 m_48;
    ESWDownloadValue5 m_52;
};

class SActivationState {
public:
    SActivationState(const SActivationState &other);
    SActivationState &operator=(const SActivationState &other) __asm__("FUN_087366bc");

    char m_unused0[12];
    CHBString m_12;
};

class CDeviceStatePartU {
public:
    int update3(CHBOutputStream &) const __asm__("FUN_087346f4");
    int update6(CHBInputStream &) __asm__("FUN_08734f90");

    char m_data0[28];
};

class CDeviceStatePartV {
public:
    int update4(CHBOutputStream &) const __asm__("FUN_0873475c");
    int update7(CHBInputStream &) __asm__("FUN_087350a4");

    char m_data0[24];
};

class CDeviceStatePartW {
public:
    char m_data0[4];
};

class CDeviceStatePartX {
public:
    char m_data0[4];
};

class ETTSValue11 {
public:
    char m_data0[4];
};

class CDeviceStatePartN {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0873468c");
    int update5(CHBInputStream &) __asm__("FUN_08734e4c");

    char m_unused0[20];
    CDeviceStatePartU m_20;
    CDeviceStatePartV m_48;
    CDeviceStatePartW m_72;
    CDeviceStatePartX m_76;
    ETTSValue11 m_80;
    CHBString m_84;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue5 &value) __asm__("FUN_0872f484");
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue8 &value) __asm__("FUN_0872f538");
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSWDownloadResponsePartA &value) __asm__("FUN_0872fffc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceStatePartW &value) __asm__("FUN_08734196");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceStatePartX &value) __asm__("FUN_087341d2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETTSValue11 &value) __asm__("FUN_087364d6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceStatePartN &value) __asm__("FUN_08737104");
CHBInputStream &operator>>(CHBInputStream &stream, CDeviceStatePartW &value) __asm__("FUN_08734178");
CHBInputStream &operator>>(CHBInputStream &stream, CDeviceStatePartX &value) __asm__("FUN_087341b4");
CHBInputStream &operator>>(CHBInputStream &stream, ETTSValue11 &value) __asm__("FUN_087364b8");
CHBInputStream &operator>>(CHBInputStream &stream, CDeviceStatePartN &value) __asm__("FUN_08737180");

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSWDownloadResponsePartA &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.update(stream);
    stream >> value.m_48;
    stream >> value.m_52;
    return stream;
}

SActivationState::SActivationState(const SActivationState &other)
{
    *this = other;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDeviceStatePartN &value)
{
    value.update2(stream);
    value.m_20.update3(stream);
    value.m_48.update4(stream);
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CDeviceStatePartN &value)
{
    value.update5(stream);
    value.m_20.update6(stream);
    value.m_48.update7(stream);
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    return stream;
}
