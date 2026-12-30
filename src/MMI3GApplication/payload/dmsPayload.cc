/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR10EDmsValue1=0x08321f64 _ZlsR15CHBOutputStreamRK10EDmsValue1=0x08321f82 */
#include "dmsPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, EDmsValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDmsValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
