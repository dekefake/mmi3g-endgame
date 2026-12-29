/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN24CSPHVCardExchangeRequestC1Ev=0x091c5d30 */
#include "CHBString.h"

class CDmsParameterList {
public:
    CDmsParameterList();

    int m_0;
};

class CSPHVCardExchangeRequest {
public:
    CSPHVCardExchangeRequest();

private:
    int m_0[6];
    CHBString m_24;
    int m_28[2];
    CDmsParameterList m_36;
    int m_40[5];
    CHBString m_60;
};

CSPHVCardExchangeRequest::CSPHVCardExchangeRequest()
{
}
