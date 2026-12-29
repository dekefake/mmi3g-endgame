/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CMMEQueryMapEntryC1Ev=0x085c271c _ZN12CMMEQueryMapC1Ei=0x085c27dc */
#include "CHBString.h"

class CMMEQueryMap {
public:
    CMMEQueryMap(int value);
    void init(int value7, int value) __asm__("FUN_085c27a8");
};

class CMMEQueryMapEntry {
public:
    CMMEQueryMapEntry();

    CHBString m_0;
    int m_4;
};

CMMEQueryMapEntry::CMMEQueryMapEntry()
{
    m_4 = 0;
}

CMMEQueryMap::CMMEQueryMap(int value)
{
    init(0, value);
}
