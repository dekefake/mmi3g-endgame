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

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CHBPairList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_0806c720");
    CValueStream &read(CValueStream &stream) __asm__("FUN_0806c67c");
    char m_data;
};

struct CDiagnoseSpeechResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechResponseField &value) __asm__("FUN_09085c3e");
CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechResponseField &value) __asm__("FUN_09085c20");

struct CDiagnoseSpeechServiceResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechServiceResponseField &value) __asm__("FUN_09088202");
CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechServiceResponseField &value) __asm__("FUN_090881e4");

struct CSGAudioManagementPayloadField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadField &value) __asm__("FUN_0838edb8");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadField &value) __asm__("FUN_0838edf8");

struct CSGAudioManagementPayloadPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartA &value) __asm__("FUN_0838eab8");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartA &value) __asm__("FUN_0838eaf8");

struct CSGAudioManagementPayloadPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartB &value) __asm__("FUN_0838eb38");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartB &value) __asm__("FUN_0838eb78");

struct CSGAudioManagementPayloadPartC {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartC &value) __asm__("FUN_0838ebb8");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartC &value) __asm__("FUN_0838ebf8");

struct CSGAudioManagementPayloadPartD {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartD &value) __asm__("FUN_0838ec38");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartD &value) __asm__("FUN_0838ec78");

struct CSGAudioManagementPayloadPartE {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartE &value) __asm__("FUN_0838ecb8");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartE &value) __asm__("FUN_0838ecf8");

struct CSGAudioManagementPayloadPartF {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayloadPartF &value) __asm__("FUN_0838ed38");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayloadPartF &value) __asm__("FUN_0838ed78");

struct CSGAudioManagementPayloadPartG {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08391eb0");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08392280");
    char m_data;
};

struct CSPHTTSResponseField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTTSResponseField &value) __asm__("FUN_087394bc");
CValueStream &operator>>(CValueStream &stream, CSPHTTSResponseField &value) __asm__("FUN_087394f0");

struct CSPHTTSResponsePartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSPHTTSResponsePartA &value) __asm__("FUN_087388fe");
CValueStream &operator>>(CValueStream &stream, CSPHTTSResponsePartA &value) __asm__("FUN_087388e0");

struct CDiagnoseSpeechRequest {
    CHBString m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBIntList m_24;
    char m_pad25[15];
    CHBString m_40;
    unsigned char m_44;
    char m_pad45[3];
    CHBString m_48;
};

struct CDiagnoseSpeechResponse {
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBPairList m_12;
    char m_pad13[15];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBPairList m_40;
    char m_pad41[15];
    CHBString m_56;
    CHBPairList m_60;
    char m_pad61[15];
    short m_76;
    short m_78;
    short m_80;
    char m_pad82[2];
    CDiagnoseSpeechResponseField m_84;
    char m_pad85[3];
    CHBString m_88;
    int m_92;
    unsigned char m_96;
};

struct CDiagnoseSpeechServiceResponse {
    CDiagnoseSpeechServiceResponseField m_0;
    char m_pad1[3];
    CHBString m_4;
    int m_8;
    CHBPairList m_12;
    char m_pad13[15];
    unsigned char m_28;
    char m_pad29[3];
    CHBString m_32;
    int m_36;
    CHBPairList m_40;
    char m_pad41[15];
    CHBPairList m_56;
};

struct CSGAudioManagementPayload {
    unsigned m_0;
    CSGAudioManagementPayloadField m_4;
    char m_pad5[11];
    CSGAudioManagementPayloadPartA m_16;
    char m_pad17[11];
    CSGAudioManagementPayloadPartB m_28;
    char m_pad29[11];
    CSGAudioManagementPayloadPartC m_40;
    char m_pad41[11];
    CSGAudioManagementPayloadPartD m_52;
    char m_pad53[11];
    CSGAudioManagementPayloadPartE m_64;
    char m_pad65[11];
    CSGAudioManagementPayloadPartF m_76;
    char m_pad77[11];
    CSGAudioManagementPayloadPartG m_88;
    char m_pad89[27];
    long m_116;
    unsigned char m_120;
    unsigned char m_121;
    unsigned char m_122;
    char m_pad123[1];
    long m_124;
    unsigned char m_128;
    char m_pad129[3];
    long m_132;
};

struct CSPHTTSResponse {
    CSPHTTSResponseField m_0;
    char m_pad1[7];
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    int m_24;
    CHBPairList m_28;
    char m_pad29[15];
    CHBPairList m_44;
    char m_pad45[15];
    int m_60;
    int m_64;
    int m_68;
    int m_72;
    int m_76;
    int m_80;
    CSPHTTSResponsePartA m_84;
    char m_pad85[3];
    unsigned char m_88;
};

CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechRequest &value) __asm__("FUN_09086468");
CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechRequest &value) __asm__("FUN_09086520");
CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechResponse &value) __asm__("FUN_09085dd8");
CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechResponse &value) __asm__("FUN_0908606c");
CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechServiceResponse &value) __asm__("FUN_09088374");
CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechServiceResponse &value) __asm__("FUN_0908855c");
CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayload &value) __asm__("FUN_08391f18");
CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayload &value) __asm__("FUN_083922f4");
CValueStream &operator<<(CValueStream &stream, const CSPHTTSResponse &value) __asm__("FUN_08738a70");
CValueStream &operator>>(CValueStream &stream, CSPHTTSResponse &value) __asm__("FUN_08738cb4");

CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    value.m_40.write(stream);
    stream << value.m_56;
    value.m_60.write(stream);
    stream << value.m_76;
    stream << value.m_78;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    value.m_40.read(stream);
    stream >> value.m_56;
    value.m_60.read(stream);
    stream >> value.m_76;
    stream >> value.m_78;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CDiagnoseSpeechServiceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.write(stream);
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    value.m_40.write(stream);
    value.m_56.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CDiagnoseSpeechServiceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.read(stream);
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    value.m_40.read(stream);
    value.m_56.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGAudioManagementPayload &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_16;
    stream << value.m_28;
    stream << value.m_40;
    stream << value.m_52;
    stream << value.m_64;
    stream << value.m_76;
    value.m_88.write(stream);
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_121;
    stream << value.m_122;
    stream << value.m_124;
    stream << value.m_128;
    stream << value.m_132;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGAudioManagementPayload &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_16;
    stream >> value.m_28;
    stream >> value.m_40;
    stream >> value.m_52;
    stream >> value.m_64;
    stream >> value.m_76;
    value.m_88.read(stream);
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_121;
    stream >> value.m_122;
    stream >> value.m_124;
    stream >> value.m_128;
    stream >> value.m_132;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSPHTTSResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    value.m_28.write(stream);
    value.m_44.write(stream);
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSPHTTSResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    value.m_28.read(stream);
    value.m_44.read(stream);
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    return stream;
}
