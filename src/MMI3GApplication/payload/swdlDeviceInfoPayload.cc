/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK21ESwdlDeviceInfoValue1=0x08721d1c _ZlsR15CHBOutputStreamRK21ESwdlDeviceInfoValue2=0x08722678 */
#include "swdlDeviceInfoPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDeviceInfoValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlDeviceInfoValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
