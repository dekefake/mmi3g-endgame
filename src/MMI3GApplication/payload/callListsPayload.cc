/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR16ECallListsValue1=0x09143628 _ZlsR15CHBOutputStreamRK16ECallListsValue1=0x09143646 _ZrsR14CHBInputStreamR16ECallListsValue2=0x09143664 _ZlsR15CHBOutputStreamRK16ECallListsValue2=0x09143682 _ZlsR15CHBOutputStreamRK16ECallListsValue3=0x09143d4e _ZrsR14CHBInputStreamR16ECallListsValue3=0x09143d30 _ZrsR14CHBInputStreamR20CSPHCallListsRequest=0x09143d6c _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK20CSPHCallListsRequest=0x09143dd4 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK16ECallListsValue4=0x09144092 _ZrsR14CHBInputStreamR16ECallListsValue4=0x09144074 _ZlsR15CHBOutputStreamRK16ECallListsValue5=0x091440ce _ZrsR14CHBInputStreamR16ECallListsValue5=0x091440b0 _ZlsR15CHBOutputStreamRK16ECallListsValue6=0x0914410a _ZrsR14CHBInputStreamR16ECallListsValue6=0x091440ec _ZlsR15CHBOutputStreamRK16ECallListsValue7=0x09144146 _ZrsR14CHBInputStreamR16ECallListsValue7=0x09144128 _ZrsR14CHBInputStreamR15SCallListsData1=0x091448e8 _ZlsR15CHBOutputStreamRK15SCallListsData1=0x09144888 _ZlsR15CHBOutputStreamRK15SCallListsData2=0x09144948 _ZrsR14CHBInputStreamR15SCallListsData2=0x091449d4 _ZrsR14CHBInputStreamR15SCallListsData3=0x09144aa0 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZlsR15CHBOutputStreamRK15SCallListsData3=0x09144a60 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR15SCallListsData4=0x09144b2c _ZrsR14CHBInputStreamR13EMapViewModeF=0x08168d50 _ZlsR15CHBOutputStreamRK15SCallListsData4=0x09144ae0 _ZlsR15CHBOutputStreamRK13EMapViewModeF=0x08168d6e _ZrsR14CHBInputStreamR15SCallListsData5=0x09144bb8 _ZlsR15CHBOutputStreamRK15SCallListsData5=0x09144b78 _ZrsR14CHBInputStreamR15SCallListsData6=0x09144c50 _ZlsR15CHBOutputStreamRK15SCallListsData6=0x09144bf8 _ZlsR15CHBOutputStreamRK15SCallListsData7=0x09144ca8 _ZrsR14CHBInputStreamR15SCallListsData7=0x09144cf0 _ZlsR15CHBOutputStreamRK15SCallListsData8=0x09144d38 _ZrsR14CHBInputStreamR15SCallListsData8=0x09144d78 _ZrsR14CHBInputStreamR15SCallListsData9=0x09144e00 _ZlsR15CHBOutputStreamRK15SCallListsData9=0x09144db8 _ZlsR15CHBOutputStreamRK16SCallListsData10=0x09144e48 _ZrsR14CHBInputStreamR16SCallListsData10=0x09144e88 */
#include "callListsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCallListsRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCallListsRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData2 &value)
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
    stream << value.m_64;
    stream << value.m_96;
    stream << value.m_100;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData2 &value)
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
    stream >> value.m_64;
    stream >> value.m_96;
    stream >> value.m_100;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData4 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData5 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData6 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData6 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData7 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData7 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData8 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData8 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData9 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData9 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData10 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData10 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}
