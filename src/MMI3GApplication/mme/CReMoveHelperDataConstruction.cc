/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CReMoveHelperDataC1Ev=0x083ec8cc */

#include "CGPointerListBase.h"

class CReMoveHelperData : public CGPointerListBase {
public:
    CReMoveHelperData();
};

CReMoveHelperData::CReMoveHelperData()
{
    m_default = 0;
}
