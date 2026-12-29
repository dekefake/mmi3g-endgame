/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CSPHBrowserSAMsgDataD1Ev=0x0909950c */
#include "CHBString.h"

class CSPHBrowserSAMsgData {
public:
    ~CSPHBrowserSAMsgData();

private:
    int m_0[5];
    CHBString m_20;
    int m_24[7];
    CHBString m_52;
    CHBString m_56;
    int m_60[3];
    CHBString m_72;
};

CSPHBrowserSAMsgData::~CSPHBrowserSAMsgData()
{
}
