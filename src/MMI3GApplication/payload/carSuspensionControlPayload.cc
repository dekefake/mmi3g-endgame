/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue1=0x09165d6e _ZrsR14CHBInputStreamR27ECarSuspensionControlValue1=0x09165d50 _ZrsR14CHBInputStreamR27ECarSuspensionControlValue2=0x09165d8c _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue2=0x09165daa _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue3=0x09165de6 _ZrsR14CHBInputStreamR27ECarSuspensionControlValue3=0x09165dc8 _ZrsR14CHBInputStreamR32CSPHCarSuspensionControlResponse=0x09165efc _ZrsR14CHBInputStreamR26SCarSuspensionControlData1=0x09166a9c _ZrsR14CHBInputStreamR26SCarSuspensionControlData2=0x09166bc0 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK32CSPHCarSuspensionControlResponse=0x09166040 _ZlsR15CHBOutputStreamRK26SCarSuspensionControlData1=0x09166a1c _ZlsR15CHBOutputStreamRK26SCarSuspensionControlData2=0x09166b1c _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK31CSPHCarSuspensionControlRequest=0x0916649c _ZrsR14CHBInputStreamR31CSPHCarSuspensionControlRequest=0x09166440 _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue4=0x0916674e _ZrsR14CHBInputStreamR27ECarSuspensionControlValue4=0x09166730 _ZrsR14CHBInputStreamR27ECarSuspensionControlValue5=0x0916676c _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue5=0x0916678a _ZlsR15CHBOutputStreamRK27ECarSuspensionControlValue6=0x091667c6 _ZrsR14CHBInputStreamR27ECarSuspensionControlValue6=0x091667a8 */
#include "carSuspensionControlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarSuspensionControlResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_48;
    stream >> value.m_52;
    stream >> value.m_56;
    stream >> value.m_60;
    stream >> value.m_64;
    stream >> value.m_68;
    stream >> value.m_72;
    stream >> value.m_76;
    stream >> value.m_80;
    stream >> value.m_84;
    stream >> value.m_88;
    stream >> value.m_92;
    stream >> value.m_152;
    stream >> value.m_156;
    stream >> value.m_160;
    stream >> value.m_164;
    stream >> value.m_168;
    stream >> value.m_172;
    stream >> value.m_176;
    stream >> value.m_180;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlResponse &value)
{
    stream << value.m_0;
    stream << value.m_48;
    stream << value.m_52;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_68;
    stream << value.m_72;
    stream << value.m_76;
    stream << value.m_80;
    stream << value.m_84;
    stream << value.m_88;
    stream << value.m_92;
    stream << value.m_152;
    stream << value.m_156;
    stream << value.m_160;
    stream << value.m_164;
    stream << value.m_168;
    stream << value.m_172;
    stream << value.m_176;
    stream << value.m_180;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarSuspensionControlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarSuspensionControlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ECarSuspensionControlValue6 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarSuspensionControlValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarSuspensionControlData1 &value)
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
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarSuspensionControlData1 &value)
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
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarSuspensionControlData2 &value)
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
    stream << value.m_52;
    stream << value.m_56;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SCarSuspensionControlData2 &value)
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
    stream >> value.m_52;
    stream >> value.m_56;
    return stream;
}
