/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSwdlModuleStateC1Ev=0x0907b3f8 */
#include "CHBString.h"

class CSwdlModuleState {
public:
    CSwdlModuleState();

private:
    CHBString m_0;
    signed char m_4;
};

CSwdlModuleState::CSwdlModuleState()
{
    m_4 = 0;
}
