/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19EMoipShutdownValue1=0x08df26d4 _ZrsR14CHBInputStreamR19EMoipShutdownValue1=0x08df26f2 _ZrsR14CHBInputStreamR23CHBMoipShutdownResponse=0x08df2760 _ZlsR15CHBOutputStreamRK23CHBMoipShutdownResponse=0x08df2710 */
#include "moipShutdownPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMoipShutdownValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMoipShutdownValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMoipShutdownResponse &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBMoipShutdownResponse &value)
{
    stream >> value.m_0;
    return stream;
}
