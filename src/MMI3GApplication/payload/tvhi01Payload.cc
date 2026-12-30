/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR13ETVHI01Value1=0x0847912c _ZlsR15CHBOutputStreamRK13ETVHI01Value1=0x0847914a _ZrsR14CHBInputStreamR13ETVHI01Value2=0x08479168 _ZlsR15CHBOutputStreamRK13ETVHI01Value2=0x08479186 _ZrsR14CHBInputStreamR13ETVHI01Value3=0x084791a4 _ZlsR15CHBOutputStreamRK13ETVHI01Value3=0x084791c2 _ZrsR14CHBInputStreamR13ETVHI01Value4=0x084791e0 _ZlsR15CHBOutputStreamRK13ETVHI01Value4=0x084791fe _ZrsR14CHBInputStreamR13ETVHI01Value5=0x0847921c _ZlsR15CHBOutputStreamRK13ETVHI01Value5=0x0847923a _ZrsR14CHBInputStreamR13ETVHI01Value6=0x08479258 _ZlsR15CHBOutputStreamRK13ETVHI01Value6=0x08479276 _ZrsR14CHBInputStreamR13ETVHI01Value7=0x0847a1d0 _ZlsR15CHBOutputStreamRK13ETVHI01Value7=0x0847a1ee _ZrsR14CHBInputStreamR13ETVHI01Value8=0x0847a20c _ZlsR15CHBOutputStreamRK13ETVHI01Value8=0x0847a22a _ZrsR14CHBInputStreamR16CSGTVHI01Request=0x0847a2a4 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR23SNameResolveClientData4=0x08473fe4 _ZrsR14CHBInputStreamR23SNameResolveClientData7=0x08474454 _ZrsR14CHBInputStreamR23SNameResolveClientData8=0x084744d4 _ZlsR15CHBOutputStreamRK16CSGTVHI01Request=0x0847a3e8 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK23SNameResolveClientData4=0x08474018 _ZlsR15CHBOutputStreamRK23SNameResolveClientData7=0x08474494 _ZlsR15CHBOutputStreamRK23SNameResolveClientData8=0x08474514 _ZlsR15CHBOutputStreamRK13ETVHI01Value9=0x0847a772 _ZrsR14CHBInputStreamR13ETVHI01Value9=0x0847a754 _ZrsR14CHBInputStreamR12CVideoClient=0x0847a7bc _ZlsR15CHBOutputStreamRK12CVideoClient=0x0847a7ec _ZrsR14CHBInputStreamR12STVHI01Data1=0x0847a81c _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZlsR15CHBOutputStreamRK12STVHI01Data1=0x0847a85c _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZrsR14CHBInputStreamR12STVHI01Data2=0x0847a89c _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZlsR15CHBOutputStreamRK12STVHI01Data2=0x0847a8dc _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRK12STVHI01Data3=0x0847a968 _ZrsR14CHBInputStreamR12STVHI01Data3=0x0847a91c _ZlsR15CHBOutputStreamRK12STVHI01Data4=0x0847a9f4 _ZrsR14CHBInputStreamR12STVHI01Data4=0x0847a9b4 _ZrsR14CHBInputStreamR14ETVHI01Value10=0x0847b148 _ZlsR15CHBOutputStreamRK14ETVHI01Value10=0x0847b166 _ZrsR14CHBInputStreamR14ETVHI01Value11=0x0847b184 _ZlsR15CHBOutputStreamRK14ETVHI01Value11=0x0847b1a2 */
#include "tvhi01Payload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTVHI01Request &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_48;
    stream >> value.m_49;
    stream >> value.m_50;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_84;
    stream >> value.m_88;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTVHI01Request &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_48;
    stream << value.m_49;
    stream << value.m_50;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_84;
    stream << value.m_88;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CVideoClient &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CVideoClient &value)
{
    stream << value.m_0;
    stream << value.m_1;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_2;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_2;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data2 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    stream >> value.m_6;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data2 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    stream << value.m_6;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_10;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_10;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_5;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_5;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETVHI01Value11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETVHI01Value11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
