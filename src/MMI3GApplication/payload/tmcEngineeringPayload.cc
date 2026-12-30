/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR21ETmcEngineeringValue1=0x0906c154 _ZlsR15CHBOutputStreamRK21ETmcEngineeringValue1=0x0906c172 _ZrsR14CHBInputStreamR26CSPHTmcEngineeringResponse=0x0906ded0 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK26CSPHTmcEngineeringResponse=0x0906df34 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK25CSPHTmcEngineeringRequest=0x0906e288 _ZrsR14CHBInputStreamR25CSPHTmcEngineeringRequest=0x0906e234 */
#include "tmcEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ETmcEngineeringValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcEngineeringValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTmcEngineeringRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcEngineeringRequest &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    return stream;
}
