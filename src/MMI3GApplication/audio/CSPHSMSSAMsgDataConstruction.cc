/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CSPHSMSSAMsgDataDataD1Ev=0x090f4d08 _ZN21CSPHSMSSAMsgDataData2D1Ev=0x090f4cc8 _ZN16CSPHSMSSAMsgDataD1Ev=0x090f4d80 */
#include "CHBString.h"

class CSPHSMSSAMsgDataData {
public:
    ~CSPHSMSSAMsgDataData();

    int m_0;
};

class CSPHSMSSAMsgDataData2 {
public:
    ~CSPHSMSSAMsgDataData2();

    int m_0;
};

class CSPHSMSSAMsgData {
public:
    ~CSPHSMSSAMsgData();

private:
    int m_0[4];
    CSPHSMSSAMsgDataData2 m_16;
    int m_20[2];
    CSPHSMSSAMsgDataData m_28;
    int m_32[5];
    CHBString m_52;
};

CSPHSMSSAMsgData::~CSPHSMSSAMsgData()
{
}
