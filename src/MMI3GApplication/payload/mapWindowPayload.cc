/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR20CSGMapWindowResponse=0x080d2420 _ZrsR14CHBInputStreamR14CSGMapWindowId=0x080d2c48 _ZrsR14CHBInputStreamR12CSGMapWindow=0x080d2df8 _ZlsR15CHBOutputStreamRK20CSGMapWindowResponse=0x080d248c _ZlsR15CHBOutputStreamRK14CSGMapWindowId=0x080d2c14 _ZlsR15CHBOutputStreamRK12CSGMapWindow=0x080d2d54 */
#include "mapWindowPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGMapWindowResponse &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapWindowResponse &value)
{
    stream << value.m_0;
    stream << value.m_4;
    return stream;
}
