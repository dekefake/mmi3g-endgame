/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK29CSPProfMgrEngineeringResponse=0x091d3490 _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZrsR14CHBInputStreamR29CSPProfMgrEngineeringResponse=0x091d3440 _ZrsR14CHBInputStreamRj=0x0805ed94 _ZlsR15CHBOutputStreamRK28CSPProfMgrEngineeringRequest=0x091d37bc _ZrsR14CHBInputStreamR28CSPProfMgrEngineeringRequest=0x091d3780 _ZlsR15CHBOutputStreamRK23CSPVCardExchangeRequest=0x091d41a8 _ZlsR15CHBOutputStreamRK24SProfMgrEngineeringData1=0x091d4200 */
#include "profMgrEngineeringPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringRequest &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardExchangeRequest &value)
{
    value.write(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SProfMgrEngineeringData1 &value)
{
    value.write(stream);
    return stream;
}
