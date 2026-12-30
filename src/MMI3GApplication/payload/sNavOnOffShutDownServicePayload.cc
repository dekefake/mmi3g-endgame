/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR30SSNavOnOffShutDownServiceData1=0x08e3e454 _ZrsR14CHBInputStreamR12CNavDateTime=0x08e3eb5c _ZrsR14CHBInputStreamR13CNavContainer=0x08e3f1bc _ZrsR14CHBInputStreamR20CNavCharacterSetList=0x08e3f5e0 _ZrsR14CHBInputStreamR33CSNavOnOffShutDownServiceResponse=0x08e459c4 _ZrsR14CHBInputStreamR19EMoipShutdownValue1=0x08df26f2 _ZlsR15CHBOutputStreamRK33CSNavOnOffShutDownServiceResponse=0x08e45974 _ZlsR15CHBOutputStreamRK19EMoipShutdownValue1=0x08df26d4 */
#include "sNavOnOffShutDownServicePayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SSNavOnOffShutDownServiceData1 &value)
{
    value.read(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavDateTime &value)
{
    value.read(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavContainer &value)
{
    value.read(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavCharacterSetList &value)
{
    value.read(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNavOnOffShutDownServiceResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNavOnOffShutDownServiceResponse &value)
{
    stream >> value.m_0;
    return stream;
}
