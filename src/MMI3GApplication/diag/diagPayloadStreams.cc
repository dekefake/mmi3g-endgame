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

struct CGDTCPRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CGDTCPRequestField &value) __asm__("FUN_08452356");
CValueStream &operator>>(CValueStream &stream, CGDTCPRequestField &value) __asm__("FUN_08452338");

struct CGDTCPRequestPartA {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_08452478");
    CValueStream &read(CValueStream &stream) __asm__("FUN_08452590");
    char m_data;
};

struct CHBIntList {
    CValueStream &write(CValueStream &stream) const __asm__("FUN_080ec7f4");
    CValueStream &read(CValueStream &stream) __asm__("FUN_080ec98c");
    char m_data;
};

struct CSGErrorMemoryAppClientRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppClientRequestField &value) __asm__("FUN_0902e776");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppClientRequestField &value) __asm__("FUN_0902e758");

struct CSGErrorMemoryAppRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppRequestField &value) __asm__("FUN_0902b0aa");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppRequestField &value) __asm__("FUN_0902b08c");

struct CSGErrorMemoryAppRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppRequestPartA &value) __asm__("FUN_08c7abd4");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppRequestPartA &value) __asm__("FUN_08c7abf4");

struct CSGErrorMemoryCtrlRequestField {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryCtrlRequestField &value) __asm__("FUN_0902d4de");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryCtrlRequestField &value) __asm__("FUN_0902d4c0");

struct CSGErrorMemoryCtrlRequestPartA {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryCtrlRequestPartA &value) __asm__("FUN_0902d4a2");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryCtrlRequestPartA &value) __asm__("FUN_0902d484");

struct CSGErrorMemoryCtrlRequestPartB {
    char m_data;
};
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryCtrlRequestPartB &value) __asm__("FUN_0902d51a");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryCtrlRequestPartB &value) __asm__("FUN_0902d4fc");

struct CGDTCPRequest {
    long m_0;
    long m_4;
    CGDTCPRequestField m_8;
    char m_pad9[3];
    unsigned char m_12;
    char m_pad13[1];
    short m_14;
    short m_16;
    char m_pad18[2];
    int m_20;
    CGDTCPRequestPartA m_24;
};

struct CSGErrorMemoryAppClientRequest {
    CHBIntList m_0;
    char m_pad1[15];
    CSGErrorMemoryAppClientRequestField m_16;
};

struct CSGErrorMemoryAppRequest {
    CHBIntList m_0;
    char m_pad1[15];
    CHBString m_16;
    int m_20;
    CSGErrorMemoryAppRequestField m_24;
    char m_pad25[3];
    CSGErrorMemoryAppRequestPartA m_28;
};

struct CSGErrorMemoryCtrlRequest {
    CHBIntList m_0;
    char m_pad1[15];
    int m_16;
    unsigned char m_20;
    char m_pad21[3];
    CSGErrorMemoryCtrlRequestField m_24;
    char m_pad25[3];
    CHBString m_28;
    unsigned m_32;
    unsigned char m_36;
    char m_pad37[3];
    int m_40;
    CSGErrorMemoryCtrlRequestPartA m_44;
    char m_pad45[3];
    CSGErrorMemoryAppRequestPartA m_48;
    char m_pad49[3];
    CSGErrorMemoryCtrlRequestPartB m_52;
    char m_pad53[3];
    CSGErrorMemoryAppRequestPartA m_56;
    char m_pad57[3];
    CHBIntList m_60;
};

CValueStream &operator<<(CValueStream &stream, const CGDTCPRequest &value) __asm__("FUN_084524dc");
CValueStream &operator>>(CValueStream &stream, CGDTCPRequest &value) __asm__("FUN_08452604");
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppClientRequest &value) __asm__("FUN_0902e894");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppClientRequest &value) __asm__("FUN_0902e900");
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppRequest &value) __asm__("FUN_0902b200");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppRequest &value) __asm__("FUN_0902b294");
CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryCtrlRequest &value) __asm__("FUN_0902d698");
CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryCtrlRequest &value) __asm__("FUN_0902d790");

CValueStream &operator<<(CValueStream &stream, const CGDTCPRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_14;
    stream << value.m_16;
    stream << value.m_20;
    value.m_24.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CGDTCPRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_14;
    stream >> value.m_16;
    stream >> value.m_20;
    value.m_24.read(stream);
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppClientRequest &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppClientRequest &value)
{
    value.m_0.read(stream);
    stream >> value.m_16;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryAppRequest &value)
{
    value.m_0.write(stream);
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryAppRequest &value)
{
    value.m_0.read(stream);
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CValueStream &operator<<(CValueStream &stream, const CSGErrorMemoryCtrlRequest &value)
{
    value.m_0.write(stream);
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
    stream << value.m_56;
    value.m_60.write(stream);
    return stream;
}

CValueStream &operator>>(CValueStream &stream, CSGErrorMemoryCtrlRequest &value)
{
    value.m_0.read(stream);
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
    stream >> value.m_56;
    value.m_60.read(stream);
    return stream;
}
