/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17EProfMgrAdbValue1=0x091d0614 _ZlsR15CHBOutputStreamRK17EProfMgrAdbValue1=0x091d0632 _ZlsR15CHBOutputStreamRK17EProfMgrAdbValue2=0x091d066e _ZrsR14CHBInputStreamR17EProfMgrAdbValue2=0x091d0650 _ZrsR14CHBInputStreamR21CSPProfMgrAdbResponse=0x091d068c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK21CSPProfMgrAdbResponse=0x091d0768 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK20CSPProfMgrAdbRequest=0x091d0b34 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR20CSPProfMgrAdbRequest=0x091d0af0 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "profMgrAdbPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EProfMgrAdbValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfMgrAdbValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EProfMgrAdbValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EProfMgrAdbValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbResponse &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbResponse &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrAdbRequest &value)
{
    stream << value.m_0;
    return stream;
}
