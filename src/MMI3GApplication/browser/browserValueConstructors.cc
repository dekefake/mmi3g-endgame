/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CBrowserInitObjC1Ev=0x083a8d24 _ZN14SBrowserRecordC1Ev=0x08f77094 */

#include "CGPointerListBase.h"

class CBrowserInitObj : public CGPointerListBase {
public:
    CBrowserInitObj();
};

struct SBrowserRecord {
    SBrowserRecord();

    int m_0;
    int m_4;
    int m_8;
};
CBrowserInitObj::CBrowserInitObj()
{
    m_default = 0;
}

SBrowserRecord::SBrowserRecord() : m_0(0), m_4(0), m_8(0)
{
}
