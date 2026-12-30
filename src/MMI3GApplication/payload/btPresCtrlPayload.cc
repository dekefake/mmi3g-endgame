/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17EBtPresCtrlValue1=0x0913a43e _ZrsR14CHBInputStreamR17EBtPresCtrlValue1=0x0913a420 _ZrsR14CHBInputStreamR17EBtPresCtrlValue2=0x0913a45c _ZlsR15CHBOutputStreamRK17EBtPresCtrlValue2=0x0913a47a _ZlsR15CHBOutputStreamRK17EBtPresCtrlValue3=0x0913a4b6 _ZrsR14CHBInputStreamR17EBtPresCtrlValue3=0x0913a498 _ZrsR14CHBInputStreamR22CSPHBtPresCtrlResponse=0x0913a5a0 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR17ETmcOnRouteValue7=0x090752e4 _ZlsR15CHBOutputStreamRK22CSPHBtPresCtrlResponse=0x0913a678 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK17ETmcOnRouteValue7=0x09075302 _ZrsR14CHBInputStreamR17EBtPresCtrlValue4=0x0913aa20 _ZlsR15CHBOutputStreamRK17EBtPresCtrlValue4=0x0913aa3e _ZrsR14CHBInputStreamR21CSPHBtPresCtrlRequest=0x0913aa5c _ZlsR15CHBOutputStreamRK21CSPHBtPresCtrlRequest=0x0913aae0 */
#include "btPresCtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlResponse &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlResponse &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBtPresCtrlValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBtPresCtrlValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBtPresCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
