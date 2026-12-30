/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK15SBluetoothData1=0x08fb0004 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR15SBluetoothData1=0x08fb0044 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR15SBluetoothData2=0x08fb00bc _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK15SBluetoothData2=0x08fb0084 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR15SBluetoothData3=0x08fb0134 _ZrsR14CHBInputStreamR16CBTDeviceAddress=0x08f6e770 _ZlsR15CHBOutputStreamRK15SBluetoothData3=0x08fb00f4 _ZlsR15CHBOutputStreamRK16CBTDeviceAddress=0x08f6e6e4 _ZlsR15CHBOutputStreamRK16EBluetoothValue1=0x08fb3fd6 _ZrsR14CHBInputStreamR16EBluetoothValue1=0x08fb3fb8 _ZlsR15CHBOutputStreamRK16EBluetoothValue2=0x08fb4012 _ZrsR14CHBInputStreamR16EBluetoothValue2=0x08fb3ff4 _ZrsR14CHBInputStreamR16EBluetoothValue3=0x08fb4030 _ZlsR15CHBOutputStreamRK16EBluetoothValue3=0x08fb404e _ZlsR15CHBOutputStreamRK16EBluetoothValue4=0x08fb408a _ZrsR14CHBInputStreamR16EBluetoothValue4=0x08fb406c _ZlsR15CHBOutputStreamRK16EBluetoothValue5=0x08fb40c6 _ZrsR14CHBInputStreamR16EBluetoothValue5=0x08fb40a8 _ZlsR15CHBOutputStreamRK16EBluetoothValue6=0x08fb4102 _ZrsR14CHBInputStreamR16EBluetoothValue6=0x08fb40e4 _ZrsR14CHBInputStreamR16EBluetoothValue7=0x08fb4120 _ZlsR15CHBOutputStreamRK16EBluetoothValue7=0x08fb413e _ZrsR14CHBInputStreamR16EBluetoothValue8=0x08fb415c _ZlsR15CHBOutputStreamRK16EBluetoothValue8=0x08fb417a _ZlsR15CHBOutputStreamRK16EBluetoothValue9=0x08fb41b6 _ZrsR14CHBInputStreamR16EBluetoothValue9=0x08fb4198 _ZrsR14CHBInputStreamR17EBluetoothValue10=0x08fb41d4 _ZlsR15CHBOutputStreamRK17EBluetoothValue10=0x08fb41f2 _ZlsR15CHBOutputStreamRK17EBluetoothValue11=0x08fb4e6a _ZrsR14CHBInputStreamR17EBluetoothValue11=0x08fb4e4c _ZrsR14CHBInputStreamR17EBluetoothValue12=0x08fb4e88 _ZlsR15CHBOutputStreamRK17EBluetoothValue12=0x08fb4ea6 _ZlsR15CHBOutputStreamRK19CSGBluetoothRequest=0x08fb51d0 _ZlsR15CHBOutputStreamRK23EBrowserListenerValue27=0x08f6d0b2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRK14CBTDeviceClass=0x08f6ed38 _ZrsR14CHBInputStreamR19CSGBluetoothRequest=0x08fb4fc4 _ZrsR14CHBInputStreamR23EBrowserListenerValue27=0x08f6d094 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamR14CBTDeviceClass=0x08f6ed4c _ZrsR14CHBInputStreamR17EBluetoothValue13=0x091370c4 _ZlsR15CHBOutputStreamRK17EBluetoothValue13=0x091370e2 _ZrsR14CHBInputStreamR17EBluetoothValue14=0x09137100 _ZlsR15CHBOutputStreamRK17EBluetoothValue14=0x0913711e _ZlsR15CHBOutputStreamRK17EBluetoothValue15=0x0913715a _ZrsR14CHBInputStreamR17EBluetoothValue15=0x0913713c _ZlsR15CHBOutputStreamRK17EBluetoothValue16=0x09137d1a _ZrsR14CHBInputStreamR17EBluetoothValue16=0x09137cfc _ZlsR15CHBOutputStreamRK17EBluetoothValue17=0x09137d56 _ZrsR14CHBInputStreamR17EBluetoothValue17=0x09137d38 _ZrsR14CHBInputStreamR17EBluetoothValue18=0x09137d74 _ZlsR15CHBOutputStreamRK17EBluetoothValue18=0x09137d92 _ZrsR14CHBInputStreamR17EBluetoothValue19=0x09137db0 _ZlsR15CHBOutputStreamRK17EBluetoothValue19=0x09137dce _ZrsR14CHBInputStreamR20CSPHBluetoothRequest=0x09137e38 _ZrsR14CHBInputStreamR17ETmcOnRouteValue7=0x090752e4 _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK20CSPHBluetoothRequest=0x09137f24 _ZlsR15CHBOutputStreamRK17ETmcOnRouteValue7=0x09075302 _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZlsR15CHBOutputStreamRKi=0x0805e9f6 */
#include "bluetoothPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData1 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBluetoothData3 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SBluetoothData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_24;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue8 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue8 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue9 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue9 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue10 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue10 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue11 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue11 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue12 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue12 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGBluetoothRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_52;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_90;
    stream >> value.m_92;
    stream >> value.m_96;
    stream >> value.m_100;
    stream >> value.m_104;
    stream >> value.m_108;
    stream >> value.m_112;
    stream >> value.m_128;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_176;
    stream >> value.m_180;
    stream >> value.m_184;
    stream >> value.m_188;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_52;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_90;
    stream << value.m_92;
    stream << value.m_96;
    stream << value.m_100;
    stream << value.m_104;
    stream << value.m_108;
    stream << value.m_112;
    stream << value.m_128;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_176;
    stream << value.m_180;
    stream << value.m_184;
    stream << value.m_188;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue13 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue13 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue14 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue14 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue15 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue15 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue16 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue16 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue17 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue17 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue18 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue18 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EBluetoothValue19 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBluetoothValue19 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothRequest &value)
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
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothRequest &value)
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
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    return stream;
}
