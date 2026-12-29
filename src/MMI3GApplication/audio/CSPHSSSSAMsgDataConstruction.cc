/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CSPHSSSSAMsgDataD1Ev=0x090fddb8 */
#include "CHBString.h"

class CSPHSSSSAMsgData {
public:
    ~CSPHSSSSAMsgData();

private:
    int m_0[2];
    CHBString m_8;
    CHBString m_12;
};

CSPHSSSSAMsgData::~CSPHSSSSAMsgData()
{
}
