/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12CNavLocation=0x081b06c8 _ZlsR15CHBOutputStreamRK15ETMCTunerValue1=0x081b3252 _ZrsR14CHBInputStreamR15ETMCTunerValue1=0x081b3234 _ZrsR14CHBInputStreamR19CSNCTMCTunerRequest=0x081b3b18 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR16SPowerOnOffData1=0x08e4a4b0 _ZrsR14CHBInputStreamRt=0x0805e99c _ZlsR15CHBOutputStreamRK19CSNCTMCTunerRequest=0x081b3b98 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK16SPowerOnOffData1=0x08e4a494 _ZlsR15CHBOutputStreamRKt=0x0805e9ba */
#include "tmcTunerPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CNavLocation &value)
{
    value.read(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ETMCTunerValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETMCTunerValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCTMCTunerRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_36;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCTMCTunerRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_36;
    return stream;
}
