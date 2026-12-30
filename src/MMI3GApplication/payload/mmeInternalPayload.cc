/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK18EMmeInternalValue1=0x08453510 _ZrsR14CHBInputStreamR18EMmeInternalValue1=0x0845352e _ZrsR14CHBInputStreamR21CSGMmeInternalRequest=0x08453588 _ZlsR15CHBOutputStreamRK21CSGMmeInternalRequest=0x0845354c */
#include "mmeInternalPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeInternalValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EMmeInternalValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeInternalRequest &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeInternalRequest &value)
{
    stream >> value.m_0;
    return stream;
}
