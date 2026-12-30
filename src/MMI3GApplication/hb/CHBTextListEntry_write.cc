/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK11SEntryPart15writeER15CHBOutputStream=0x080ec7f4 _ZlsR15CHBOutputStreamRK16CHBTextListEntry=0x0907a3dc _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZlsR15CHBOutputStreamRKi=0x0805e9f6 */
#include "CHBString.h"

class CHBOutputStream;

struct SEntryPart1 {
    CHBOutputStream &write(CHBOutputStream &stream) const;

    int m_data[1];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value);
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value);
inline CHBOutputStream &operator<<(CHBOutputStream &stream, const SEntryPart1 &value)
{
    return value.write(stream);
}


struct CHBTextListEntry {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    SEntryPart1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBTextListEntry &value)
{
    stream << value.m_0 << value.m_4 << value.m_8 << value.m_12;
    return stream;
}
