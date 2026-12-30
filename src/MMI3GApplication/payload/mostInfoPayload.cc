/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15EMOSTInfoValue1=0x09195a86 _ZrsR14CHBInputStreamR15EMOSTInfoValue1=0x09195a68 _ZrsR14CHBInputStreamR15EMOSTInfoValue2=0x09195aa4 _ZlsR15CHBOutputStreamRK15EMOSTInfoValue2=0x09195ac2 _ZrsR14CHBInputStreamR15EMOSTInfoValue3=0x09195ae0 _ZlsR15CHBOutputStreamRK15EMOSTInfoValue3=0x09195afe _ZrsR14CHBInputStreamR19CSPHMOSTInfoRequest=0x091960b4 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK19CSPHMOSTInfoRequest=0x09196110 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKt=0x0805e9ba */
#include "mostInfoPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMOSTInfoValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTInfoValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMOSTInfoRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMOSTInfoRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
