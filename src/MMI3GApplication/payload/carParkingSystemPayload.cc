/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue1=0x0915effe _ZrsR14CHBInputStreamR23ECarParkingSystemValue1=0x0915efe0 _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue2=0x0915f03a _ZrsR14CHBInputStreamR23ECarParkingSystemValue2=0x0915f01c _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue3=0x0915f076 _ZrsR14CHBInputStreamR23ECarParkingSystemValue3=0x0915f058 _ZrsR14CHBInputStreamR23ECarParkingSystemValue4=0x0915f094 _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue4=0x0915f0b2 _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue5=0x0915f0ee _ZrsR14CHBInputStreamR23ECarParkingSystemValue5=0x0915f0d0 _ZrsR14CHBInputStreamR23ECarParkingSystemValue6=0x0915f10c _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue6=0x0915f12a _ZrsR14CHBInputStreamR28CSPHCarParkingSystemResponse=0x0915f294 _ZrsR14CHBInputStreamR14SCarLightData1=0x0915cac8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR14SCarLightData2=0x0915cb60 _ZrsR14CHBInputStreamR14SCarLightData3=0x0915cbe0 _ZrsR14CHBInputStreamR14SCarLightData4=0x0915cc58 _ZlsR15CHBOutputStreamRK28CSPHCarParkingSystemResponse=0x0915f3e0 _ZlsR15CHBOutputStreamRK14SCarLightData1=0x0915ca70 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK14SCarLightData2=0x0915cb20 _ZlsR15CHBOutputStreamRK14SCarLightData3=0x0915cba0 _ZlsR15CHBOutputStreamRK14SCarLightData4=0x0915cc20 _ZrsR14CHBInputStreamR27CSPHCarParkingSystemRequest=0x0915f7d0 _ZlsR15CHBOutputStreamRK27CSPHCarParkingSystemRequest=0x0915f878 _ZrsR14CHBInputStreamR23ECarParkingSystemValue7=0x0915fb58 _ZlsR15CHBOutputStreamRK23ECarParkingSystemValue7=0x0915fb76 _ZlsR15CHBOutputStreamRK22SCarParkingSystemData1=0x0915fe7c _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR22SCarParkingSystemData1=0x0915ff1c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR22SCarParkingSystemData2=0x0915fffc _ZlsR15CHBOutputStreamRK22SCarParkingSystemData2=0x0915ffbc _ZrsR14CHBInputStreamR22SCarParkingSystemData3=0x0916006c _ZlsR15CHBOutputStreamRK22SCarParkingSystemData3=0x0916003c _ZlsR15CHBOutputStreamRK22SCarParkingSystemData4=0x0916009c _ZrsR14CHBInputStreamR22SCarParkingSystemData4=0x091600e4 */
#include "carParkingSystemPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarParkingSystemResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_68;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_116;
    stream >> value.m_120;
    stream >> value.m_124;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemResponse &value)
{
    stream << value.m_0;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_68;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_116;
    stream << value.m_120;
    stream << value.m_124;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarParkingSystemRequest &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemRequest &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData3 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}
