/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SBtListBox1C1ERKS_=0x085bdb20 _ZN11SBtListBox1D1Ev=0x085bd6f0 _ZNK13CHBListSearchIP11SBtPtrItem1E16lastIndexOfValueERKS1_=0x0896f1d8 */
#include "../object/CHBKeyedListOps.h"

struct SBtListBox1 {
    SBtListBox1(const SBtListBox1 &other);
    ~SBtListBox1();
    void swap(SBtListBox1 &other) __asm__("FUN_085be304");
    SBtListBox1 &operator=(const SBtListBox1 &other) __asm__("FUN_085be330");
    char m_data[152];
};
SBtListBox1 &SBtListBox1::operator=(const SBtListBox1 &other)
{
    return hbCopyAndSwapAssign(*this, other);
}

class SBtPtrItem1;
template int CHBListSearch<SBtPtrItem1 *>::lastIndexOfValue(SBtPtrItem1 *const &value) const;
