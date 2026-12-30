/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR16SPowerOnOffData2=0x08e4b050 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamRi=0x0805e9d8 _ZlsR15CHBOutputStreamRK16SPowerOnOffData2=0x08e4b01c _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 _ZlsR15CHBOutputStreamRK16SPowerOnOffData3=0x08e4b084 _ZlsR15CHBOutputStreamRKt=0x0805e9ba _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR16SPowerOnOffData3=0x08e4b0c4 _ZrsR14CHBInputStreamRt=0x0805e99c _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZlsR15CHBOutputStreamRK17EPowerOnOffValue1=0x08e4c61a _ZrsR14CHBInputStreamR17EPowerOnOffValue1=0x08e4c5fc _ZrsR14CHBInputStreamR17EPowerOnOffValue2=0x08e4de30 _ZlsR15CHBOutputStreamRK17EPowerOnOffValue2=0x08e4de4e _ZrsR14CHBInputStreamR22CSNCPowerOnOffResponse=0x08e4de6c _ZlsR15CHBOutputStreamRK22CSNCPowerOnOffResponse=0x08e4ded4 _ZlsR15CHBOutputStreamRK21CSNCPowerOnOffRequest=0x08e4e214 _ZrsR14CHBInputStreamR21CSNCPowerOnOffRequest=0x08e4e1d8 */
#include "powerOnOffPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPowerOnOffData2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SPowerOnOffData2 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPowerOnOffData3 &value)
{
    stream << value.m_0;
    stream << value.m_2;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SPowerOnOffData3 &value)
{
    stream >> value.m_0;
    stream >> value.m_2;
    stream >> value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EPowerOnOffValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPowerOnOffValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EPowerOnOffValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPowerOnOffValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffRequest &value)
{
    stream << value.m_0;
    return stream;
}
