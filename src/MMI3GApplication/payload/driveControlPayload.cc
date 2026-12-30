/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19EDriveControlValue1=0x0844ac56 _ZrsR14CHBInputStreamR19EDriveControlValue1=0x0844ac38 _ZrsR14CHBInputStreamR19EDriveControlValue2=0x0844ac74 _ZlsR15CHBOutputStreamRK19EDriveControlValue2=0x0844ac92 _ZrsR14CHBInputStreamR19EDriveControlValue3=0x0844acb0 _ZlsR15CHBOutputStreamRK19EDriveControlValue3=0x0844acce _ZlsR15CHBOutputStreamRK19EDriveControlValue4=0x0844ad0a _ZrsR14CHBInputStreamR19EDriveControlValue4=0x0844acec _ZrsR14CHBInputStreamR19EDriveControlValue5=0x0844ad28 _ZlsR15CHBOutputStreamRK19EDriveControlValue5=0x0844ad46 _ZrsR14CHBInputStreamR19EDriveControlValue6=0x0844ad64 _ZlsR15CHBOutputStreamRK19EDriveControlValue6=0x0844ad82 _ZlsR15CHBOutputStreamRK23CSGDriveControlResponse=0x0844af40 _ZlsR15CHBOutputStreamRK9SDvdData2=0x08f6fac0 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK9SDvdData3=0x08f6fe28 _ZrsR14CHBInputStreamR23CSGDriveControlResponse=0x0844ae70 _ZrsR14CHBInputStreamR9SDvdData2=0x08f6fb04 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamR9SDvdData3=0x08f6fea8 _ZlsR15CHBOutputStreamRK19EDriveControlValue7=0x0844b2ea _ZrsR14CHBInputStreamR19EDriveControlValue7=0x0844b2cc _ZlsR15CHBOutputStreamRK22CSGDriveControlRequest=0x0844b370 _ZrsR14CHBInputStreamR22CSGDriveControlRequest=0x0844b308 */
#include "driveControlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveControlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_108;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_108;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDriveControlValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDriveControlValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGDriveControlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDriveControlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}
