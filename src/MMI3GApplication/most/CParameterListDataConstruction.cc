/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN18CParameterListDataC1Ev=0x0809e0e0 */

#include "CGPointerListBase.h"

class CParameterListData : public CGPointerListBase {
public:
    CParameterListData();
};

CParameterListData::CParameterListData()
{
    m_default = 0;
}
