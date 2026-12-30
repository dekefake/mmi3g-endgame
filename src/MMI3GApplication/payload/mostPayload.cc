/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR10SMostData1=0x08072264 _ZlsR15CHBOutputStreamRK10SMostData1=0x08072282 _ZlsR15CHBOutputStreamRK10SMostData2=0x0807375e _ZrsR14CHBInputStreamR10SMostData2=0x08073740 */
#include "mostPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SMostData1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMostData1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SMostData2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMostData2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
