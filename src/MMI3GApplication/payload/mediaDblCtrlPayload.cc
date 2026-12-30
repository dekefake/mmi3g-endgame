/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19EMediaDblCtrlValue1=0x0918a950 _ZrsR14CHBInputStreamR19EMediaDblCtrlValue1=0x0918a96e _ZrsR14CHBInputStreamR24CSPHMediaDblCtrlResponse=0x0918a9dc _ZlsR15CHBOutputStreamRK24CSPHMediaDblCtrlResponse=0x0918a98c _ZlsR15CHBOutputStreamRK23CSPHMediaDblCtrlRequest=0x0918accc _ZrsR14CHBInputStreamR23CSPHMediaDblCtrlRequest=0x0918ad08 */
#include "mediaDblCtrlPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaDblCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMediaDblCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDblCtrlResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMediaDblCtrlRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDblCtrlRequest &value)
{
    stream >> value.m_0;
    return stream;
}
