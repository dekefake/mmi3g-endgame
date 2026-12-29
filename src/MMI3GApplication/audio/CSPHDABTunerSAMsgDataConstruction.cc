/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN21CSPHDABTunerSAMsgDataD1Ev=0x090bd82c */
#include "CHBString.h"

class CSPHDABTunerSAMsgData {
public:
    ~CSPHDABTunerSAMsgData();

private:
    int m_0[10];
    CHBString m_40;
};

CSPHDABTunerSAMsgData::~CSPHDABTunerSAMsgData()
{
}
