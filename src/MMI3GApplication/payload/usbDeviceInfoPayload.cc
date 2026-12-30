/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK20EUsbDeviceInfoValue1=0x085fa25a _ZrsR14CHBInputStreamR20EUsbDeviceInfoValue1=0x085fa23c _ZlsR15CHBOutputStreamRK24CSPHUsbDeviceInfoRequest=0x085fa900 _ZlsR15CHBOutputStreamRK18SMlDeviceInfoData1=0x085f99a8 _ZrsR14CHBInputStreamR24CSPHUsbDeviceInfoRequest=0x085fa8b0 _ZrsR14CHBInputStreamR18SMlDeviceInfoData1=0x085f99e0 */
#include "usbDeviceInfoPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EUsbDeviceInfoValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EUsbDeviceInfoValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHUsbDeviceInfoRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHUsbDeviceInfoRequest &value)
{
    stream << value.m_0;
    return stream;
}
