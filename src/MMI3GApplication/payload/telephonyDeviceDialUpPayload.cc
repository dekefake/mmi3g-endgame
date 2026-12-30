/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR28ETelephonyDeviceDialUpValue1=0x084c9bdc _ZlsR15CHBOutputStreamRK28ETelephonyDeviceDialUpValue1=0x084c9bfa _ZlsR15CHBOutputStreamRK28ETelephonyDeviceDialUpValue2=0x084cb7ba _ZrsR14CHBInputStreamR28ETelephonyDeviceDialUpValue2=0x084cb79c _ZrsR14CHBInputStreamR27STelephonyDeviceDialUpData1=0x084cb7d8 _ZlsR15CHBOutputStreamRK27STelephonyDeviceDialUpData1=0x084cb7f6 _ZlsR15CHBOutputStreamRK27STelephonyDeviceDialUpData2=0x084cbe36 _ZrsR14CHBInputStreamR27STelephonyDeviceDialUpData2=0x084cbe18 _ZrsR14CHBInputStreamR31CSGTelephonyDeviceDialUpRequest=0x084cbebc _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK31CSGTelephonyDeviceDialUpRequest=0x084cbf4c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 */
#include "telephonyDeviceDialUpPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceDialUpValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceDialUpValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyDeviceDialUpValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyDeviceDialUpValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STelephonyDeviceDialUpData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyDeviceDialUpData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STelephonyDeviceDialUpData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyDeviceDialUpData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTelephonyDeviceDialUpRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceDialUpRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    return stream;
}
