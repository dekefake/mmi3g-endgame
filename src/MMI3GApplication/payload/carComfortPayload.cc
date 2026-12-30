/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17ECarComfortValue1=0x0914fddc _ZlsR15CHBOutputStreamRK17ECarComfortValue1=0x0914fdfa _ZrsR14CHBInputStreamR17ECarComfortValue2=0x0914fe18 _ZlsR15CHBOutputStreamRK17ECarComfortValue2=0x0914fe36 _ZrsR14CHBInputStreamR17ECarComfortValue3=0x0914fe54 _ZlsR15CHBOutputStreamRK17ECarComfortValue3=0x0914fe72 _ZlsR15CHBOutputStreamRK17ECarComfortValue4=0x0914feae _ZrsR14CHBInputStreamR17ECarComfortValue4=0x0914fe90 _ZlsR15CHBOutputStreamRK22CSPHCarComfortResponse=0x0915058c _ZlsR15CHBOutputStreamRK16SCarClimateData1=0x0914b8ec _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK16SCarClimateData2=0x0914b9ac _ZlsR15CHBOutputStreamRK16SCarClimateData4=0x0914bafc _ZlsR15CHBOutputStreamRK16SCarClimateData5=0x0914bbac _ZlsR15CHBOutputStreamRK16SCarClimateData6=0x0914bc5c _ZlsR15CHBOutputStreamRK16SCarClimateData7=0x0914bd0c _ZlsR15CHBOutputStreamRK16SCarClimateData9=0x0914be4c _ZlsR15CHBOutputStreamRK16SCarClimateData8=0x0914bdbc _ZlsR15CHBOutputStreamRK17SCarClimateData10=0x0914bedc _ZlsR15CHBOutputStreamRK17SCarClimateData11=0x0914c00c _ZlsR15CHBOutputStreamRK17SCarClimateData12=0x0914c08c _ZlsR15CHBOutputStreamRK17SCarClimateData13=0x0914c0ec _ZrsR14CHBInputStreamR22CSPHCarComfortResponse=0x091502a4 _ZrsR14CHBInputStreamR16SCarClimateData1=0x0914b94c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR16SCarClimateData2=0x0914ba0c _ZrsR14CHBInputStreamR16SCarClimateData4=0x0914bb54 _ZrsR14CHBInputStreamR16SCarClimateData5=0x0914bc04 _ZrsR14CHBInputStreamR16SCarClimateData6=0x0914bcb4 _ZrsR14CHBInputStreamR16SCarClimateData7=0x0914bd64 _ZrsR14CHBInputStreamR16SCarClimateData9=0x0914be94 _ZrsR14CHBInputStreamR16SCarClimateData8=0x0914be04 _ZrsR14CHBInputStreamR17SCarClimateData10=0x0914bf74 _ZrsR14CHBInputStreamR17SCarClimateData11=0x0914c04c _ZrsR14CHBInputStreamR17SCarClimateData12=0x0914c0bc _ZrsR14CHBInputStreamR17SCarClimateData13=0x0914c13c _ZrsR14CHBInputStreamR21CSPHCarComfortRequest=0x09150adc _ZlsR15CHBOutputStreamRK21CSPHCarComfortRequest=0x09150bc4 */
#include "carComfortPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarComfortResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_112;
    stream >> value.m_152;
    stream >> value.m_176;
    stream >> value.m_200;
    stream >> value.m_224;
    stream >> value.m_244;
    stream >> value.m_264;
    stream >> value.m_268;
    stream >> value.m_324;
    stream >> value.m_328;
    stream >> value.m_332;
    stream >> value.m_336;
    stream >> value.m_340;
    stream >> value.m_356;
    stream >> value.m_360;
    stream >> value.m_364;
    stream >> value.m_372;
    stream >> value.m_396;
    stream >> value.m_400;
    stream >> value.m_404;
    stream >> value.m_408;
    stream >> value.m_412;
    stream >> value.m_416;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortResponse &value)
{
    stream << value.m_0;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_112;
    stream << value.m_152;
    stream << value.m_176;
    stream << value.m_200;
    stream << value.m_224;
    stream << value.m_244;
    stream << value.m_264;
    stream << value.m_268;
    stream << value.m_324;
    stream << value.m_328;
    stream << value.m_332;
    stream << value.m_336;
    stream << value.m_340;
    stream << value.m_356;
    stream << value.m_360;
    stream << value.m_364;
    stream << value.m_372;
    stream << value.m_396;
    stream << value.m_400;
    stream << value.m_404;
    stream << value.m_408;
    stream << value.m_412;
    stream << value.m_416;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarComfortRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_36;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_36;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    return stream;
}
