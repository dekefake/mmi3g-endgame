/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12EDriveValue1=0x0844d7ec _ZlsR15CHBOutputStreamRK12EDriveValue1=0x0844d80a _ZrsR14CHBInputStreamR12EDriveValue2=0x0844d828 _ZlsR15CHBOutputStreamRK12EDriveValue2=0x0844d846 _ZlsR15CHBOutputStreamRK12EDriveValue3=0x0844d882 _ZrsR14CHBInputStreamR12EDriveValue3=0x0844d864 _ZlsR15CHBOutputStreamRK15CSGDriveRequest=0x0844e1d8 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK19EDriveControlValue1=0x0844ac56 _ZlsR15CHBOutputStreamRK19EDriveControlValue7=0x0844b2ea _ZrsR14CHBInputStreamR15CSGDriveRequest=0x0844e154 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR19EDriveControlValue1=0x0844ac38 _ZrsR14CHBInputStreamR19EDriveControlValue7=0x0844b2cc */
#include "drivePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    return stream;
}
