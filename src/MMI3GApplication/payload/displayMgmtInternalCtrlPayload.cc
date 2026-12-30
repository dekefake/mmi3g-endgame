/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR30EDisplayMgmtInternalCtrlValue1=0x088d33f0 _ZlsR15CHBOutputStreamRK30EDisplayMgmtInternalCtrlValue1=0x088d340e _ZlsR15CHBOutputStreamRK34CSPHDisplayMgmtInternalCtrlRequest=0x088d347c _ZlsR15CHBOutputStreamRK24EMOSTServiceBrokerValue1=0x0806232e _ZrsR14CHBInputStreamR34CSPHDisplayMgmtInternalCtrlRequest=0x088d342c _ZrsR14CHBInputStreamR24EMOSTServiceBrokerValue1=0x08062310 */
#include "displayMgmtInternalCtrlPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDisplayMgmtInternalCtrlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDisplayMgmtInternalCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDisplayMgmtInternalCtrlRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDisplayMgmtInternalCtrlRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
