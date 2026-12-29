/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN25CSPHSwdlProgressSAMsgDataD1Ev=0x09105d10 */
#include "CHBString.h"

class CSPHSwdlProgressSAMsgData {
public:
    ~CSPHSwdlProgressSAMsgData();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
};

CSPHSwdlProgressSAMsgData::~CSPHSwdlProgressSAMsgData()
{
}
