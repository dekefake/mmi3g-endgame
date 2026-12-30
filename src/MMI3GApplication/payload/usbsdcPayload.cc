/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR13EUSBSDCValue1=0x089beb00 _ZlsR15CHBOutputStreamRK13EUSBSDCValue1=0x089beb1e _ZrsR14CHBInputStreamR13EUSBSDCValue2=0x089beb3c _ZlsR15CHBOutputStreamRK13EUSBSDCValue2=0x089beb5a _ZrsR14CHBInputStreamR13EUSBSDCValue3=0x089beb78 _ZlsR15CHBOutputStreamRK13EUSBSDCValue3=0x089beb96 _ZrsR14CHBInputStreamR13EUSBSDCValue4=0x089bebb4 _ZlsR15CHBOutputStreamRK13EUSBSDCValue4=0x089bebd2 _ZrsR14CHBInputStreamR16CSPUSBSDCRequest=0x089bf5d8 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK16CSPUSBSDCRequest=0x089bf630 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKj=0x0805edb2 */
#include "usbsdcPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EUSBSDCValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUSBSDCValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPUSBSDCRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPUSBSDCRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
