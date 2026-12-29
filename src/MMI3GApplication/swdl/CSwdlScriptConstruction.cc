/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlScriptC1Ev=0x08638d84 _ZN9CHBStringD1Ev=0x08077774 _ZN11CSwdlScriptD1Ev=0x08638e04 */
#include "CHBString.h"

class CSwdlScript {
public:
    CSwdlScript();
    ~CSwdlScript();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

CSwdlScript::CSwdlScript()
{
    m_12 = 15;
}

CSwdlScript::~CSwdlScript()
{
}
