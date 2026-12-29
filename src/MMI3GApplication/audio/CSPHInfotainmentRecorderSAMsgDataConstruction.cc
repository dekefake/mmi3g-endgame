/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN33CSPHInfotainmentRecorderSAMsgDataD1Ev=0x090c9020 */
#include "CHBString.h"

class CSPHInfotainmentRecorderSAMsgData {
public:
    ~CSPHInfotainmentRecorderSAMsgData();

private:
    int m_0[2];
    CHBString m_8;
    int m_12[11];
    CHBString m_56;
};

CSPHInfotainmentRecorderSAMsgData::~CSPHInfotainmentRecorderSAMsgData()
{
}
