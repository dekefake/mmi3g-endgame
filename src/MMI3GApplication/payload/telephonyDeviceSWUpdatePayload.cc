/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR11PhoneValue0=0x084d9580 _ZlsR15CHBOutputStreamRK11PhoneValue0=0x084d959e _ZlsR15CHBOutputStreamRK12PhoneValue52=0x084d95da _ZrsR14CHBInputStreamR12PhoneValue52=0x084d95bc _ZlsR15CHBOutputStreamRK30ETelephonyDeviceSWUpdateValue1=0x084d9616 _ZrsR14CHBInputStreamR30ETelephonyDeviceSWUpdateValue1=0x084d95f8 _ZlsR15CHBOutputStreamRK13PhoneValue288=0x084d9652 _ZrsR14CHBInputStreamR13PhoneValue288=0x084d9634 _ZrsR14CHBInputStreamR12PhoneValue40=0x084d9670 _ZlsR15CHBOutputStreamRK12PhoneValue40=0x084d968e _ZlsR15CHBOutputStreamRK13PhoneValue280=0x084d96ca _ZrsR14CHBInputStreamR13PhoneValue280=0x084d96ac _ZrsR14CHBInputStreamR13PhoneValue216=0x084d96e8 _ZlsR15CHBOutputStreamRK13PhoneValue216=0x084d9706 _ZrsR14CHBInputStreamR13PhoneValue424=0x084d9724 _ZlsR15CHBOutputStreamRK13PhoneValue424=0x084d9742 _ZlsR15CHBOutputStreamRK13PhoneValue388=0x084d977e _ZrsR14CHBInputStreamR13PhoneValue388=0x084d9760 _ZrsR14CHBInputStreamR13PhoneValue384=0x084d979c _ZlsR15CHBOutputStreamRK13PhoneValue384=0x084d97ba _ZlsR15CHBOutputStreamRK13PhoneValue392=0x084d97f6 _ZrsR14CHBInputStreamR13PhoneValue392=0x084d97d8 _ZrsR14CHBInputStreamR13PhoneValue396=0x084d9814 _ZlsR15CHBOutputStreamRK13PhoneValue396=0x084d9832 _ZlsR15CHBOutputStreamRK13PhoneValue400=0x084d986e _ZrsR14CHBInputStreamR13PhoneValue400=0x084d9850 _ZrsR14CHBInputStreamR13PhoneValue420=0x084d988c _ZlsR15CHBOutputStreamRK13PhoneValue420=0x084d98aa _ZrsR14CHBInputStreamR13PhoneValue264=0x084d98c8 _ZlsR15CHBOutputStreamRK13PhoneValue264=0x084d98e6 _ZlsR15CHBOutputStreamRK13PhoneValue268=0x084d9922 _ZrsR14CHBInputStreamR13PhoneValue268=0x084d9904 _ZrsR14CHBInputStreamR13PhoneValue272=0x084d9940 _ZlsR15CHBOutputStreamRK13PhoneValue272=0x084d995e _ZrsR14CHBInputStreamR13PhoneValue292=0x084d997c _ZlsR15CHBOutputStreamRK13PhoneValue292=0x084d999a _ZrsR14CHBInputStreamR13PhoneValue276=0x084d99b8 _ZlsR15CHBOutputStreamRK13PhoneValue276=0x084d99d6 _ZrsR14CHBInputStreamR30ETelephonyDeviceSWUpdateValue2=0x084da92c _ZlsR15CHBOutputStreamRK30ETelephonyDeviceSWUpdateValue2=0x084da94a _ZrsR14CHBInputStreamR30ETelephonyDeviceSWUpdateValue3=0x084da968 _ZlsR15CHBOutputStreamRK30ETelephonyDeviceSWUpdateValue3=0x084da986 _ZrsR14CHBInputStreamR30ETelephonyDeviceSWUpdateValue4=0x084db8d4 _ZlsR15CHBOutputStreamRK30ETelephonyDeviceSWUpdateValue4=0x084db8f2 _ZrsR14CHBInputStreamR34CSGTelephonyDeviceSWUpdateResponse=0x084db910 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK34CSGTelephonyDeviceSWUpdateResponse=0x084db988 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 */
#include "telephonyDeviceSWUpdatePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue0 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue0 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue52 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue52 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue288 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue288 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue40 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue40 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue280 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue280 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue216 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue216 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue424 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue424 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue388 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue388 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue384 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue384 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue392 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue392 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue396 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue396 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue400 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue400 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue420 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue420 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue264 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue264 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue268 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue268 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue272 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue272 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue292 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue292 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, PhoneValue276 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const PhoneValue276 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceSWUpdateValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceSWUpdateValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceSWUpdateResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSWUpdateResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
