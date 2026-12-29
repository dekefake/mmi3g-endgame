/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CHddMgrIntBaseData2C1Ev=0x08539a20 _ZN9CHBStringD1Ev=0x08077774 _ZN21CHddPartitionInfoDataD1Ev=0x08539b44 */
#include "CHBString.h"

class CHddMgrIntBaseData2 {
public:
    CHddMgrIntBaseData2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHddPartitionInfoData {
public:
    ~CHddPartitionInfoData();

    int m_0;
    CHBString m_4;
};

CHddMgrIntBaseData2::CHddMgrIntBaseData2()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CHddPartitionInfoData::~CHddPartitionInfoData()
{
}
