/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR12EMediaValue1=0x0879e3c0 _ZlsR15CHBOutputStreamRK12EMediaValue1=0x0879e3de */
#include "mediaPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EMediaValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMediaValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
