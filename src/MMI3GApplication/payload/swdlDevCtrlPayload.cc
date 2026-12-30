/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK18ESwdlDevCtrlValue1=0x086bcbec _ZrsR14CHBInputStreamR18ESwdlDevCtrlValue2=0x086c3f58 _ZlsR15CHBOutputStreamRK18ESwdlDevCtrlValue2=0x086c3f76 */
#include "swdlDevCtrlPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlDevCtrlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDevCtrlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
