/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CSPSwdlDevCtrlDebugBase=0x095c6bf0 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN23CSPSwdlDevCtrlDebugBaseD2Ev=0x086c1824 */

#pragma interface

#include "CHBStubBase.h"
#include "CHBStringList.h"

class CSPSwdlDevCtrlDebugBase : public CHBStubBase {
public:
    CSPSwdlDevCtrlDebugBase();
    virtual ~CSPSwdlDevCtrlDebugBase();

private:
    int m_108[4];
    CHBStringList m_124;
    CHBStringList m_140;
};

CSPSwdlDevCtrlDebugBase::~CSPSwdlDevCtrlDebugBase()
{
}
