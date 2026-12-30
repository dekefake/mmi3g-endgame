/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZrsR14CHBInputStreamR17SProfileListEntry=0x0907a3ac _ZN13CHBStreamListI17SProfileListEntryE6resizeEi=0x091d2150 _ZN13CHBStreamListI17SProfileListEntryE4readER14CHBInputStream=0x091d21c4 */
#include "../object/CHBStreamList.h"

struct SProfileListEntry {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, SProfileListEntry &value);
template <> void CHBStreamList<SProfileListEntry>::resize(int count);

template CHBInputStream &CHBStreamList<SProfileListEntry>::read(CHBInputStream &stream);
