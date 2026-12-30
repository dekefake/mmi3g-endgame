/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR11EDiagValue1=0x086094f8 _ZlsR15CHBOutputStreamRK11EDiagValue1=0x08609516 */
#include "diagPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDiagValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
