/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK20CSPHKeyPanelResponse=0x08708b24 _ZlsR15CHBOutputStreamRK28SPersistenceEngineeringData1=0x087079b4 _ZlsR15CHBOutputStreamRK28SPersistenceEngineeringData2=0x08707a34 _ZrsR14CHBInputStreamR20CSPHKeyPanelResponse=0x08708ab4 _ZrsR14CHBInputStreamR28SPersistenceEngineeringData1=0x087079f4 _ZrsR14CHBInputStreamR28SPersistenceEngineeringData2=0x08707a74 _ZrsR14CHBInputStreamR19CSPHKeyPanelRequest=0x08708e50 _ZrsR14CHBInputStreamR29EPersistenceEngineeringValue2=0x0870787c _ZrsR14CHBInputStreamR29EPersistenceEngineeringValue1=0x08707840 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK19CSPHKeyPanelRequest=0x08708eac _ZlsR15CHBOutputStreamRK29EPersistenceEngineeringValue2=0x0870789a _ZlsR15CHBOutputStreamRK29EPersistenceEngineeringValue1=0x0870785e _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK14SKeyPanelData1=0x087091b4 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR14SKeyPanelData1=0x087091d4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZlsR15CHBOutputStreamRK14SKeyPanelData2=0x08709220 _ZrsR14CHBInputStreamR14SKeyPanelData3=0x08709298 */
#include "keyPanelPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHKeyPanelResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_12;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelResponse &value)
{
    stream << value.m_0;
    stream << value.m_12;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHKeyPanelRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SKeyPanelData1 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SKeyPanelData1 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SKeyPanelData2 &value)
{
    value.write(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SKeyPanelData3 &value)
{
    value.read(stream);
    return stream;
}
