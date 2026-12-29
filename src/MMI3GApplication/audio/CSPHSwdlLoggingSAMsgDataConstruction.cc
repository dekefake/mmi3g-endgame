/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN24CSPHSwdlLoggingSAMsgDataD1Ev=0x09103e8c */
#include "CHBString.h"

class CSPHSwdlLoggingSAMsgData {
public:
    ~CSPHSwdlLoggingSAMsgData();

private:
    int m_0[3];
    CHBString m_12;
};

CSPHSwdlLoggingSAMsgData::~CSPHSwdlLoggingSAMsgData()
{
}
