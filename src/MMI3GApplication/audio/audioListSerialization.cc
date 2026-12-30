/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17SAudioStreamItem1=0x085d0610 _ZNK13CHBStreamListI17SAudioStreamItem1E5writeER15CHBOutputStream=0x085d00a4 */
#include "CHBListHelpers.h"

struct SAudioStreamItem1 {
    char m_data[20];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SAudioStreamItem1>::write(CHBOutputStream &stream) const;
