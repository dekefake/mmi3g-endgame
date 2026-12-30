/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR26CHBMOSTDiagnosticsResponse=0x08ded340 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR25SNetBlockInformationData1=0x08deb87c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR25SNetBlockInformationData2=0x08deb938 _ZrsR14CHBInputStreamR25SNetBlockInformationData3=0x08deb9f0 _ZlsR15CHBOutputStreamRK26CHBMOSTDiagnosticsResponse=0x08ded420 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData1=0x08deb820 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData2=0x08deb8d8 _ZlsR15CHBOutputStreamRK25SNetBlockInformationData3=0x08deb998 _ZrsR14CHBInputStreamR22EMOSTDiagnosticsValue1=0x08ded7b0 _ZlsR15CHBOutputStreamRK22EMOSTDiagnosticsValue1=0x08ded7ce _ZrsR14CHBInputStreamR22EMOSTDiagnosticsValue2=0x08ded7ec _ZlsR15CHBOutputStreamRK22EMOSTDiagnosticsValue2=0x08ded80a */
#include "mostDiagnosticsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTDiagnosticsResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_64;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTDiagnosticsResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_64;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTDiagnosticsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTDiagnosticsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTDiagnosticsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
