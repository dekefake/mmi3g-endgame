/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN13CHBStringListC1Ev=0x080642b0 _ZN23CNavDevValueListGetDataC1Ev=0x08da4174 */

#include "CHBStringList.h"
#include "CHBByteList.h"

struct CNavDevValueListGetData {
    CNavDevValueListGetData();
    int m_pad0[2];
    CHBStringList m_8;
    CHBByteList m_24;
};

CNavDevValueListGetData::CNavDevValueListGetData()
{
}
