/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8SAIdListD1Ev=0x08788060 _ZN24CSPHVCardExchangeRequestD1Ev=0x091c5c94 */
#include "CHBString.h"

class SAIdList {
public:
    ~SAIdList();

    int m_0;
};

class CSPHVCardExchangeRequest {
public:
    ~CSPHVCardExchangeRequest();

private:
    int m_0[6];
    CHBString m_24;
    int m_28[2];
    SAIdList m_36;
    int m_40[5];
    CHBString m_60;
};

CSPHVCardExchangeRequest::~CSPHVCardExchangeRequest()
{
}
