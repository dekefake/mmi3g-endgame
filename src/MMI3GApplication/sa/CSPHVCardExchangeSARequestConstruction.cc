/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPHVCardExchangeSARequestDataD1Ev=0x0911e980 _ZN8SAIdListD1Ev=0x08788060 _ZN9CHBStringD1Ev=0x08077774 _ZN26CSPHVCardExchangeSARequestD1Ev=0x0911e9e4 */
#include "CHBString.h"

class CSPHVCardExchangeSARequestData {
public:
    ~CSPHVCardExchangeSARequestData();

    int m_0;
};

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class CSPHVCardExchangeSARequest {
public:
    ~CSPHVCardExchangeSARequest();

private:
    int m_0[9];
    CHBString m_36;
    int m_40[3];
    SAIdList m_52;
    int m_56[5];
    CSPHVCardExchangeSARequestData m_76;
};

CSPHVCardExchangeSARequest::~CSPHVCardExchangeSARequest()
{
}
