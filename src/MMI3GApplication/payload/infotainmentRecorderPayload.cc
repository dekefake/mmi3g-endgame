/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR27EInfotainmentRecorderValue1=0x0917f430 _ZlsR15CHBOutputStreamRK27EInfotainmentRecorderValue1=0x0917f44e _ZrsR14CHBInputStreamR31CSPHInfotainmentRecorderRequest=0x0917f4ac _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK31CSPHInfotainmentRecorderRequest=0x0917f5d4 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKt=0x0805e9ba */
#include "infotainmentRecorderPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EInfotainmentRecorderValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EInfotainmentRecorderValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHInfotainmentRecorderRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_5;
    stream >> value.m_6;
    stream >> value.m_7;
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
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_5;
    stream << value.m_6;
    stream << value.m_7;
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
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    return stream;
}
