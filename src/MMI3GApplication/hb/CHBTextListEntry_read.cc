/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SEntryPart14readER14CHBInputStream=0x080ec98c _ZrsR14CHBInputStreamR16CHBTextListEntry=0x0907a548 _ZrsR14CHBInputStreamR9CHBString=0x0807809c _ZrsR14CHBInputStreamRi=0x0805e9d8 */
#include "CHBString.h"

class CHBInputStream;

struct SEntryPart1 {
    CHBInputStream &read(CHBInputStream &stream);

    int m_data[1];
};

CHBInputStream &operator>>(CHBInputStream &stream, int &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value);
inline CHBInputStream &operator>>(CHBInputStream &stream, SEntryPart1 &value)
{
    return value.read(stream);
}


struct CHBTextListEntry {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    SEntryPart1 m_12;
};

CHBInputStream &operator>>(CHBInputStream &stream, CHBTextListEntry &value)
{
    stream >> value.m_0 >> value.m_4 >> value.m_8 >> value.m_12;
    return stream;
}
