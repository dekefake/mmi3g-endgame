/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17EMicrophoneValue1=0x08fb6796 _ZrsR14CHBInputStreamR17EMicrophoneValue1=0x08fb6778 _ZrsR14CHBInputStreamR17EMicrophoneValue2=0x08fb67b4 _ZlsR15CHBOutputStreamRK17EMicrophoneValue2=0x08fb67d2 _ZrsR14CHBInputStreamR17EMicrophoneValue3=0x08fb67f0 _ZlsR15CHBOutputStreamRK17EMicrophoneValue3=0x08fb680e _ZlsR15CHBOutputStreamRK17EMicrophoneValue4=0x08fb684a _ZrsR14CHBInputStreamR17EMicrophoneValue4=0x08fb682c _ZrsR14CHBInputStreamR21CSGMicrophoneResponse=0x08fb68e4 _ZrsR14CHBInputStreamR8SBtData4=0x08f73cc8 _ZlsR15CHBOutputStreamRK21CSGMicrophoneResponse=0x08fb6970 _ZlsR15CHBOutputStreamRK8SBtData4=0x08f73c7c _ZlsR15CHBOutputStreamRK17EMicrophoneValue5=0x08fb6ce2 _ZrsR14CHBInputStreamR17EMicrophoneValue5=0x08fb6cc4 _ZlsR15CHBOutputStreamRK20CSGMicrophoneRequest=0x08fb6d5c _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZrsR14CHBInputStreamR20CSGMicrophoneRequest=0x08fb6d00 _ZrsR14CHBInputStreamRb=0x0805e960 _ZlsR15CHBOutputStreamRK17EMicrophoneValue6=0x08fb92aa _ZrsR14CHBInputStreamR17EMicrophoneValue6=0x08fb928c _ZlsR15CHBOutputStreamRK16SMicrophoneData1=0x08fb9384 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR16SMicrophoneData1=0x08fb93c4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK28CSGVersionInfoClientResponse=0x08fba864 _ZlsR15CHBOutputStreamRK16SMicrophoneData2=0x08fbaa00 */
#include "microphonePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMicrophoneResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMicrophoneRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMicrophoneRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMicrophoneValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMicrophoneValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMicrophoneData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMicrophoneData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVersionInfoClientResponse &value)
{
    value.write(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMicrophoneData2 &value)
{
    value.write(stream);
    return stream;
}
