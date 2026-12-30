/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR22ESpeechHMIDeviceValue1=0x089c9fb4 _ZlsR15CHBOutputStreamRK22ESpeechHMIDeviceValue1=0x089c9fd2 _ZrsR14CHBInputStreamR26CSGSpeechHMIDeviceResponse=0x089ca044 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK26CSGSpeechHMIDeviceResponse=0x089ca09c _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR25CSGSpeechHMIDeviceRequest=0x089ca3f8 _ZlsR15CHBOutputStreamRK25CSGSpeechHMIDeviceRequest=0x089ca43c _ZlsR15CHBOutputStreamRK22ESpeechHMIDeviceValue2=0x089cb72a _ZrsR14CHBInputStreamR22ESpeechHMIDeviceValue2=0x089cb70c _ZlsR15CHBOutputStreamRK22ESpeechHMIDeviceValue3=0x089cb766 _ZrsR14CHBInputStreamR22ESpeechHMIDeviceValue3=0x089cb748 _ZlsR15CHBOutputStreamRK22ESpeechHMIDeviceValue4=0x089cbc6a _ZrsR14CHBInputStreamR22ESpeechHMIDeviceValue4=0x089cbc4c */
#include "speechHMIDevicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGSpeechHMIDeviceRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSpeechHMIDeviceRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESpeechHMIDeviceValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESpeechHMIDeviceValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
