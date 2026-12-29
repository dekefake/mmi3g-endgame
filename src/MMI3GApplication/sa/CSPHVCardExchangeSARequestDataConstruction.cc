/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8SAIdListD1Ev=0x08788060 _ZN9CHBStringD1Ev=0x08077774 _ZN30CSPHVCardExchangeSARequestDataD1Ev=0x0911e980 */
#include "CHBString.h"

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class CSPHVCardExchangeSARequestData {
public:
    ~CSPHVCardExchangeSARequestData();

private:
    int m_0;
    CHBString m_4;
    int m_8[2];
    SAIdList m_16;
};

CSPHVCardExchangeSARequestData::~CSPHVCardExchangeSARequestData()
{
}
