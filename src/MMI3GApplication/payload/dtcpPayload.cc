/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK11EDTCPValue1=0x08451d9a _ZrsR14CHBInputStreamR11EDTCPValue1=0x08451d7c _ZrsR14CHBInputStreamR14CGDTCPResponse=0x08451ea8 _ZrsR14CHBInputStreamR15SDTCPDebugData1=0x0844f890 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK14CGDTCPResponse=0x08451f74 _ZlsR15CHBOutputStreamRK15SDTCPDebugData1=0x0844f85c _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRK11EDTCPValue2=0x0845231a _ZrsR14CHBInputStreamR11EDTCPValue2=0x084522fc _ZlsR15CHBOutputStreamRK11EDTCPValue3=0x08452356 _ZrsR14CHBInputStreamR11EDTCPValue3=0x08452338 */
#include "dtcpPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGDTCPResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_13;
    stream >> value.m_14;
    stream >> value.m_15;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_44;
    stream >> value.m_45;
    stream >> value.m_48;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPResponse &value)
{
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_13;
    stream << value.m_14;
    stream << value.m_15;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_44;
    stream << value.m_45;
    stream << value.m_48;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
