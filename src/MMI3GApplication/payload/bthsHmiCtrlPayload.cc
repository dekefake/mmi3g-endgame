/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR23CSPHBthsHmiCtrlResponse=0x091410ec _ZrsR14CHBInputStreamR24ENameResolveClientValue2=0x08470c48 _ZrsR14CHBInputStreamR13SBrowserData2=0x0913fb70 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK23CSPHBthsHmiCtrlResponse=0x09141180 _ZlsR15CHBOutputStreamRK24ENameResolveClientValue2=0x08470c66 _ZlsR15CHBOutputStreamRK13SBrowserData2=0x0913fb18 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR18EBthsHmiCtrlValue1=0x091414d4 _ZlsR15CHBOutputStreamRK18EBthsHmiCtrlValue1=0x091414f2 _ZlsR15CHBOutputStreamRK22CSPHBthsHmiCtrlRequest=0x09141560 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR22CSPHBthsHmiCtrlRequest=0x09141510 _ZrsR14CHBInputStreamRb=0x0805e960 */
#include "bthsHmiCtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBthsHmiCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBthsHmiCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBthsHmiCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
