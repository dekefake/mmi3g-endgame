/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

struct CValueStream;

CValueStream &operator<<(CValueStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");
CValueStream &operator>>(CValueStream &stream, unsigned char &value) __asm__("FUN_0805e960");
CValueStream &operator<<(CValueStream &stream, const short &value) __asm__("FUN_0805e9ba");
CValueStream &operator>>(CValueStream &stream, short &value) __asm__("FUN_0805e99c");
CValueStream &operator<<(CValueStream &stream, const int &value) __asm__("FUN_0805e9f6");
CValueStream &operator>>(CValueStream &stream, int &value) __asm__("FUN_0805e9d8");
CValueStream &operator<<(CValueStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CValueStream &operator>>(CValueStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CValueStream &operator<<(CValueStream &stream, const long &value) __asm__("FUN_0806232e");
CValueStream &operator>>(CValueStream &stream, long &value) __asm__("FUN_08062310");
CValueStream &operator<<(CValueStream &stream, const CHBString &value) __asm__("FUN_08077954");
CValueStream &operator>>(CValueStream &stream, CHBString &value) __asm__("FUN_0807809c");

struct CSGTMCRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0810e7dc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0810e768");
    char m_data;
};

struct CSGTMCRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0810e8ac");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0810eaa0");
    char m_data;
};

struct CSGTMCResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ee6d8");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ee87c");
    char m_data;
};

struct CSGTMCResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0810e844");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0810ebe8");
    char m_data;
};

struct CSGTmcCmdCtrlRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTmcCmdCtrlRequestField &value) __asm__("FUN_080ee510");
CValueStream &operator>>(CValueStream &stream, CSGTmcCmdCtrlRequestField &value) __asm__("FUN_080ee4f0");

struct CSGTmcCmdCtrlRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ee740");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ee9c0");
    char m_data;
};

struct CTmcStatusCode {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcStatusCode &value) __asm__("FUN_080ee4d2");
CValueStream &operator>>(CValueStream &stream, CTmcStatusCode &value) __asm__("FUN_080ee4b4");

struct CTmcCommandParameterField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcCommandParameterField &value) __asm__("FUN_080f16e8");
CValueStream &operator>>(CValueStream &stream, CTmcCommandParameterField &value) __asm__("FUN_080f171c");

struct CSGTmcDataClientRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f1188");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f1384");
    char m_data;
};

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSGTmcDataClientRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTmcDataClientRequestPartA &value) __asm__("FUN_080f87c8");
CValueStream &operator>>(CValueStream &stream, CSGTmcDataClientRequestPartA &value) __asm__("FUN_080f8a20");

struct CSGTmcDataClientResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f0e64");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f0cd0");
    char m_data;
};

struct CSGTmcWindowClientRequestField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ecd38");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ed0d4");
    char m_data;
};

struct CSGTmcWindowClientRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ecda0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ecf8c");
    char m_data;
};

struct CSGTmcWndCmdRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTmcWndCmdRequestField &value) __asm__("FUN_080eee1a");
CValueStream &operator>>(CValueStream &stream, CSGTmcWndCmdRequestField &value) __asm__("FUN_080eedfc");

struct CSGTmcWndCmdRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGTmcWndCmdRequestPartA &value) __asm__("FUN_080f40c4");
CValueStream &operator>>(CValueStream &stream, CSGTmcWndCmdRequestPartA &value) __asm__("FUN_080f4078");

struct CTmcWindowParameterField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcWindowParameterField &value) __asm__("FUN_080ee54e");
CValueStream &operator>>(CValueStream &stream, CTmcWindowParameterField &value) __asm__("FUN_080ee530");

struct CSNCTMCTunerResponseField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081b33b4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_081b35f8");
    char m_data;
};

struct CSNCTMCTunerResponsePartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_081b341c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_081b3738");
    char m_data;
};

struct CSNCTMCTunerResponsePartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCTMCTunerResponsePartB &value) __asm__("FUN_0807d92c");
CValueStream &operator>>(CValueStream &stream, CSNCTMCTunerResponsePartB &value) __asm__("FUN_0807daf4");

struct CSNCTMCTunerResponsePartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSNCTMCTunerResponsePartC &value) __asm__("FUN_081b3252");
CValueStream &operator>>(CValueStream &stream, CSNCTMCTunerResponsePartC &value) __asm__("FUN_081b3234");

struct CSPHTmcResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTmcResponseField &value) __asm__("FUN_081092ca");
CValueStream &operator>>(CValueStream &stream, CSPHTmcResponseField &value) __asm__("FUN_081092ac");

struct CSPHTmcResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTmcResponsePartA &value) __asm__("FUN_0906c172");
CValueStream &operator>>(CValueStream &stream, CSPHTmcResponsePartA &value) __asm__("FUN_0906c154");

struct CSPHTmcResponsePartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0906c2dc");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0906c528");
    char m_data;
};

struct CTmcEventDataField {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f6058");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f5bbc");
    char m_data;
};

struct CTmcEventDataPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f60c0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f5d00");
    char m_data;
};

struct CTmcEventDataPartB {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f6128");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f5e14");
    char m_data;
};

struct CTmcEventDataPartC {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080f618c");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080f5f28");
    char m_data;
};

struct CTmcEventDataPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CTmcEventDataPartD &value) __asm__("FUN_080f7f18");
CValueStream &operator>>(CValueStream &stream, CTmcEventDataPartD &value) __asm__("FUN_080f7ed8");

struct CSGTMCRequest {
    CSGTMCRequestField m_0;
    char m_pad1[27];
    int m_28;
    CSGTMCRequestPartA m_32;
};

struct CSGTMCResponse {
    unsigned m_0;
    CSGTMCRequestField m_4;
    char m_pad5[27];
    short m_32;
    char m_pad34[2];
    CHBString m_36;
    unsigned m_40;
    CSGTMCResponseField m_44;
    char m_pad45[19];
    CSGTMCResponsePartA m_64;
    char m_pad65[163];
    CSGTMCRequestPartA m_228;
};

struct CSGTmcCmdCtrlRequest {
    CSGTmcCmdCtrlRequestField m_0;
    char m_pad1[3];
    CHBString m_4;
    CSGTmcCmdCtrlRequestPartA m_8;
    char m_pad9[35];
    CHBString m_44;
    long m_48;
};

struct CTmcCommandParameter {
    CTmcStatusCode m_0;
    char m_pad1[3];
    CTmcCommandParameterField m_4;
    char m_pad5[7];
    unsigned m_12;
    CSGTMCResponseField m_16;
    char m_pad17[19];
    CSGTmcCmdCtrlRequestField m_36;
    char m_pad37[3];
    CSGTmcCmdCtrlRequestField m_40;
    char m_pad41[3];
    int m_44;
    int m_48;
    CTmcStatusCode m_52;
    char m_pad53[3];
    CSGTmcCmdCtrlRequestPartA m_56;
};

struct CSGTmcDataClientRequest {
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
    long m_20;
    CSGTmcDataClientRequestField m_24;
    char m_pad25[139];
    CHBIntList m_164;
    char m_pad165[15];
    CSGTmcDataClientRequestPartA m_180;
};

struct CSGTmcDataClientResponse {
    unsigned m_0;
    CSGTmcDataClientResponseField m_4;
    char m_pad5[31];
    long m_36;
    unsigned m_40;
};

struct CSGTmcWindowClientRequest {
    int m_0;
    CSGTmcWindowClientRequestField m_4;
    char m_pad5[195];
    long m_200;
    long m_204;
    int m_208;
    int m_212;
    CSGTmcWindowClientRequestPartA m_216;
};

struct CSGTmcWindowClientResponse {
    int m_0;
    long m_4;
    CHBIntList m_8;
};

struct CSGTmcWndCmdRequest {
    CSGTmcCmdCtrlRequestField m_0;
    char m_pad1[3];
    CHBString m_4;
    long m_8;
    unsigned m_12;
    CSGTmcCmdCtrlRequestPartA m_16;
    char m_pad17[35];
    CHBIntList m_52;
    char m_pad53[15];
    CHBIntList m_68;
    char m_pad69[15];
    CSGTmcWndCmdRequestField m_84;
    char m_pad85[3];
    CSGTmcWndCmdRequestPartA m_88;
};

struct CTmcWindowParameter {
    CTmcWindowParameterField m_0;
    char m_pad1[3];
    short m_4;
    char m_pad6[2];
    CHBString m_8;
    unsigned m_12;
    CSGTMCResponseField m_16;
    char m_pad17[19];
    CSGTmcCmdCtrlRequestField m_36;
    char m_pad37[3];
    CSGTmcCmdCtrlRequestField m_40;
    char m_pad41[3];
    CTmcStatusCode m_44;
    char m_pad45[3];
    CSGTmcCmdCtrlRequestPartA m_48;
    char m_pad49[35];
    CSGTmcWindowClientRequestField m_84;
};

struct CSNCTMCTunerResponse {
    unsigned m_0;
    CSNCTMCTunerResponseField m_4;
    char m_pad5[39];
    CSNCTMCTunerResponsePartA m_44;
    char m_pad45[59];
    CSNCTMCTunerResponsePartB m_104;
    char m_pad105[23];
    CSNCTMCTunerResponsePartC m_128;
    char m_pad129[3];
    short m_132;
};

struct CSPHTmcRequest {
    long m_0;
    int m_4;
    long m_8;
    CHBIntList m_12;
};

struct CSPHTmcResponse {
    int m_0;
    int m_4;
    unsigned m_8;
    CSPHTmcResponseField m_12;
    char m_pad13[3];
    CSPHTmcResponsePartA m_16;
    char m_pad17[3];
    unsigned m_20;
    CHBString m_24;
    unsigned m_28;
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CSPHTmcResponsePartB m_56;
    char m_pad57[195];
    int m_252;
    long m_256;
};

struct CSPHTmcWndClientRequest {
    int m_0;
    long m_4;
    CHBIntList m_8;
    char m_pad9[15];
    int m_24;
};

struct CSPHTmcWndClientResponse {
    CSGTmcWindowClientRequestField m_0;
    char m_pad1[195];
    long m_196;
    long m_200;
    int m_204;
    int m_208;
};

struct CTmcEventData {
    char m_pad0[4];
    int m_4;
    CTmcEventDataField m_8;
    char m_pad9[19];
    CTmcEventDataPartA m_28;
    char m_pad29[19];
    CTmcEventDataPartB m_48;
    char m_pad49[15];
    CTmcEventDataPartC m_64;
    char m_pad65[23];
    CTmcEventDataPartD m_88;
    char m_pad89[15];
    int m_104;
    short m_108;
    short m_110;
    long m_112;
    long m_116;
    long m_120;
    CHBString m_124;
};

CValueStream &operator<<(CValueStream &stream, const CSGTMCRequest &value) __asm__("FUN_0810f130");
CValueStream &operator>>(CValueStream &stream, CSGTMCRequest &value) __asm__("FUN_0810f1a8");
CValueStream &operator<<(CValueStream &stream, const CSGTMCResponse &value) __asm__("FUN_0810e914");
CValueStream &operator>>(CValueStream &stream, CSGTMCResponse &value) __asm__("FUN_0810ec60");
CValueStream &operator<<(CValueStream &stream, const CSGTmcCmdCtrlRequest &value) __asm__("FUN_080f3d1c");
CValueStream &operator>>(CValueStream &stream, CSGTmcCmdCtrlRequest &value) __asm__("FUN_080f3dac");
CValueStream &operator<<(CValueStream &stream, const CTmcCommandParameter &value) __asm__("FUN_080f3778");
CValueStream &operator>>(CValueStream &stream, CTmcCommandParameter &value) __asm__("FUN_080f3844");
CValueStream &operator<<(CValueStream &stream, const CSGTmcDataClientRequest &value) __asm__("FUN_080f11f4");
CValueStream &operator>>(CValueStream &stream, CSGTmcDataClientRequest &value) __asm__("FUN_080f13fc");
CValueStream &operator<<(CValueStream &stream, const CSGTmcDataClientResponse &value) __asm__("FUN_080f0ecc");
CValueStream &operator>>(CValueStream &stream, CSGTmcDataClientResponse &value) __asm__("FUN_080f0d44");
CValueStream &operator<<(CValueStream &stream, const CSGTmcWindowClientRequest &value) __asm__("FUN_080ece08");
CValueStream &operator>>(CValueStream &stream, CSGTmcWindowClientRequest &value) __asm__("FUN_080ed14c");
CValueStream &operator<<(CValueStream &stream, const CSGTmcWindowClientResponse &value) __asm__("FUN_080ec858");
CValueStream &operator>>(CValueStream &stream, CSGTmcWindowClientResponse &value) __asm__("FUN_080eca00");
CValueStream &operator<<(CValueStream &stream, const CSGTmcWndCmdRequest &value) __asm__("FUN_080eefac");
CValueStream &operator>>(CValueStream &stream, CSGTmcWndCmdRequest &value) __asm__("FUN_080ef074");
CValueStream &operator<<(CValueStream &stream, const CTmcWindowParameter &value) __asm__("FUN_080ee7a8");
CValueStream &operator>>(CValueStream &stream, CTmcWindowParameter &value) __asm__("FUN_080eea34");
CValueStream &operator<<(CValueStream &stream, const CSNCTMCTunerResponse &value) __asm__("FUN_081b3484");
CValueStream &operator>>(CValueStream &stream, CSNCTMCTunerResponse &value) __asm__("FUN_081b37ac");
CValueStream &operator<<(CValueStream &stream, const CSPHTmcRequest &value) __asm__("FUN_0906ca90");
CValueStream &operator>>(CValueStream &stream, CSPHTmcRequest &value) __asm__("FUN_0906cb10");
CValueStream &operator<<(CValueStream &stream, const CSPHTmcResponse &value) __asm__("FUN_0906c344");
CValueStream &operator>>(CValueStream &stream, CSPHTmcResponse &value) __asm__("FUN_0906c5a0");
CValueStream &operator<<(CValueStream &stream, const CSPHTmcWndClientRequest &value) __asm__("FUN_09072d4c");
CValueStream &operator>>(CValueStream &stream, CSPHTmcWndClientRequest &value) __asm__("FUN_09072dcc");
CValueStream &operator<<(CValueStream &stream, const CSPHTmcWndClientResponse &value) __asm__("FUN_090728dc");
CValueStream &operator>>(CValueStream &stream, CSPHTmcWndClientResponse &value) __asm__("FUN_09072978");
CValueStream &operator<<(CValueStream &stream, const CTmcEventData &value) __asm__("FUN_080f61f4");
CValueStream &operator>>(CValueStream &stream, CTmcEventData &value) __asm__("FUN_080f5f9c");

CValueStream &operator<<(CValueStream &stream, const CSGTMCRequest &value)
{
    value.m_0.write(stream);
    stream << value.m_28;
    value.m_32.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTMCRequest &value)
{
    value.m_0.read(stream);
    stream >> value.m_28;
    value.m_32.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTMCResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    value.m_44.write(stream);
    value.m_64.write(stream);
    value.m_228.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTMCResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    value.m_44.read(stream);
    value.m_64.read(stream);
    value.m_228.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcCmdCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    stream << value.m_44;
    stream << value.m_48;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcCmdCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    stream >> value.m_44;
    stream >> value.m_48;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CTmcCommandParameter &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_12;
    value.m_16.write(stream);
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    value.m_56.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CTmcCommandParameter &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_12;
    value.m_16.read(stream);
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    value.m_56.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcDataClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    value.m_164.write(stream);
    stream << value.m_180;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcDataClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    value.m_164.read(stream);
    stream >> value.m_180;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcDataClientResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcDataClientResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcWindowClientRequest &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_208;
    stream << value.m_212;
    value.m_216.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcWindowClientRequest &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_208;
    stream >> value.m_212;
    value.m_216.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcWindowClientResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcWindowClientResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGTmcWndCmdRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    value.m_52.write(stream);
    value.m_68.write(stream);
    stream << value.m_84;
    stream << value.m_88;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGTmcWndCmdRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    value.m_52.read(stream);
    value.m_68.read(stream);
    stream >> value.m_84;
    stream >> value.m_88;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CTmcWindowParameter &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.write(stream);
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    value.m_48.write(stream);
    value.m_84.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CTmcWindowParameter &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.read(stream);
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    value.m_48.read(stream);
    value.m_84.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSNCTMCTunerResponse &value)
{
    stream << value.m_0;
    value.m_4.write(stream);
    value.m_44.write(stream);
    stream << value.m_104;
    stream << value.m_128;
    stream << value.m_132;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSNCTMCTunerResponse &value)
{
    stream >> value.m_0;
    value.m_4.read(stream);
    value.m_44.read(stream);
    stream >> value.m_104;
    stream >> value.m_128;
    stream >> value.m_132;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTmcRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTmcRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTmcResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    value.m_56.write(stream);
    stream << value.m_252;
    stream << value.m_256;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTmcResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    value.m_56.read(stream);
    stream >> value.m_252;
    stream >> value.m_256;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTmcWndClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.write(stream);
    stream << value.m_24;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTmcWndClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.read(stream);
    stream >> value.m_24;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTmcWndClientResponse &value)
{
    value.m_0.write(stream);
    stream << value.m_196;
    stream << value.m_200;
    stream << value.m_204;
    stream << value.m_208;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTmcWndClientResponse &value)
{
    value.m_0.read(stream);
    stream >> value.m_196;
    stream >> value.m_200;
    stream >> value.m_204;
    stream >> value.m_208;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CTmcEventData &value)
{
    stream << value.m_4;
    value.m_8.write(stream);
    value.m_28.write(stream);
    value.m_48.write(stream);
    value.m_64.write(stream);
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_110;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_88;
    stream << value.m_124;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CTmcEventData &value)
{
    stream >> value.m_4;
    value.m_8.read(stream);
    value.m_28.read(stream);
    value.m_48.read(stream);
    value.m_64.read(stream);
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_110;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_88;
    stream >> value.m_124;
    return stream;
}
