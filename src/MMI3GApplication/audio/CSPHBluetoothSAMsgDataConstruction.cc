/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN26CSPHBluetoothSAMsgDataDataD1Ev=0x09095318 _ZN22CSPHBluetoothSAMsgDataD1Ev=0x090953fc */
#include "CHBString.h"

class CSPHBluetoothSAMsgDataData {
public:
    ~CSPHBluetoothSAMsgDataData();

    int m_0;
};

class CSPHBluetoothSAMsgData {
public:
    ~CSPHBluetoothSAMsgData();

private:
    int m_0[3];
    CHBString m_12;
    int m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    CHBString m_32;
    int m_36[4];
    CSPHBluetoothSAMsgDataData m_52;
    int m_56[3];
    CHBString m_68;
    CHBString m_72;
    int m_76[2];
    CHBString m_84;
};

CSPHBluetoothSAMsgData::~CSPHBluetoothSAMsgData()
{
}
