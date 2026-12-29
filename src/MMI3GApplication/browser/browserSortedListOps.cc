/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19SBrowserTableEntry1C1Ev=0x0868a5a8 _ZN19SBrowserTableEntry1D1Ev=0x0868a5d8 _ZN19SBrowserTableEntry1aSERKS_=0x0868c070 _ZNK13CHBKeyedTableI19SBrowserTableEntry1E7indexOfERKS0_=0x0868b058 _ZN13CHBKeyedTableI19SBrowserTableEntry1EixEi=0x0868ac7c _ZN13CHBKeyedTableI19SBrowserTableEntry1E6appendERKS0_=0x0868c28c _ZN13CHBKeyedTableI19SBrowserTableEntry1E13insertDefaultEv=0x08823df8 */
#include "../object/CHBKeyedListOps.h"

struct SBrowserTableEntry1 {
    SBrowserTableEntry1();
    ~SBrowserTableEntry1();
    SBrowserTableEntry1 &operator=(const SBrowserTableEntry1 &other);
    char m_data[8];
};
template void CHBKeyedTable<SBrowserTableEntry1>::insertDefault();
