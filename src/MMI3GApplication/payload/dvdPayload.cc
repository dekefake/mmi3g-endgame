/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR9SDvdData1=0x08f6f9a4 _ZrsR14CHBInputStreamR14EBrowserValue1=0x08f6f878 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK9SDvdData1=0x08f6f970 _ZlsR15CHBOutputStreamRK14EBrowserValue1=0x08f6f896 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRK10EDvdValue1=0x08f6fb66 _ZrsR14CHBInputStreamR10EDvdValue1=0x08f6fb48 _ZlsR15CHBOutputStreamRK9SDvdData3=0x08f6fe28 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZrsR14CHBInputStreamR9SDvdData3=0x08f6fea8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR9SDvdData4=0x08f6fff4 _ZrsR14CHBInputStreamR19EDriveControlValue1=0x0844ac38 _ZlsR15CHBOutputStreamRK9SDvdData4=0x08f6ffc0 _ZlsR15CHBOutputStreamRK19EDriveControlValue1=0x0844ac56 _ZrsR14CHBInputStreamR10EDvdValue2=0x08f70028 _ZlsR15CHBOutputStreamRK10EDvdValue2=0x08f70046 _ZlsR15CHBOutputStreamRK9SDvdData5=0x08f700fc _ZrsR14CHBInputStreamR9SDvdData5=0x08f70130 _ZrsR14CHBInputStreamR9SDvdData6=0x08f70408 _ZlsR15CHBOutputStreamRK9SDvdData6=0x08f703e8 */
#include "dvdPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData1 &value)
{
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData1 &value)
{
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDvdValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDvdValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData3 &value)
{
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData3 &value)
{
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData4 &value)
{
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData4 &value)
{
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDvdValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDvdValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData5 &value)
{
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData5 &value)
{
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData6 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDvdData6 &value)
{
    stream >> value.m_0;
    return stream;
}
