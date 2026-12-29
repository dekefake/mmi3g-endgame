/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN22CSPHPhonoConvSAMsgDataD1Ev=0x090e941c */
#include "CHBString.h"

class CSPHPhonoConvSAMsgData {
public:
    ~CSPHPhonoConvSAMsgData();

private:
    int m_0[2];
    CHBString m_8;
};

CSPHPhonoConvSAMsgData::~CSPHPhonoConvSAMsgData()
{
}
