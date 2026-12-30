/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR19ECtemicscpSACValue1=0x089eee58 _ZlsR15CHBOutputStreamRK19ECtemicscpSACValue1=0x089eee76 _ZrsR14CHBInputStreamR19ECtemicscpSACValue2=0x089eee94 _ZlsR15CHBOutputStreamRK19ECtemicscpSACValue2=0x089eeeb2 _ZrsR14CHBInputStreamR20CtemicscpSACResponse=0x089eef5c _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK20CtemicscpSACResponse=0x089eefdc _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRK19CtemicscpSACRequest=0x089ef3d4 _ZrsR14CHBInputStreamR19CtemicscpSACRequest=0x089ef36c */
#include "ctemicscpSACPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECtemicscpSACValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECtemicscpSACValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECtemicscpSACValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECtemicscpSACValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CtemicscpSACRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
