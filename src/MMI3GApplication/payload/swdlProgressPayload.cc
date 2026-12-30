/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK19ESwdlProgressValue1=0x0872750a _ZrsR14CHBInputStreamR19ESwdlProgressValue1=0x087274ec _ZlsR15CHBOutputStreamRK19ESwdlProgressValue2=0x08727d88 */
#include "swdlProgressPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlProgressValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlProgressValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlProgressValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
