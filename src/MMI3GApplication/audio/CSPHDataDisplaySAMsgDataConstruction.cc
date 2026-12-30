/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CHBByteListD1Ev=0x0808588c _ZN24CSPHDataDisplaySAMsgDataD1Ev=0x090c2fa0 */
#include "CHBString.h"
#include "CHBByteList.h"

class CSPHDataDisplaySAMsgData {
public:
    ~CSPHDataDisplaySAMsgData();

private:
    int m_0[5];
    CHBByteList m_20;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    int m_60;
    CHBString m_64;
    CHBString m_68;
    int m_72[6];
    CHBString m_96;
};

CSPHDataDisplaySAMsgData::~CSPHDataDisplaySAMsgData()
{
}
