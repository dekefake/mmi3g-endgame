/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CAddressbookListEntriesD1Ev=0x0887d570 _ZN25CSPHVCardExchangeResponseD1Ev=0x091c5600 */
#include "CHBString.h"

class CAddressbookListEntries {
public:
    ~CAddressbookListEntries();

    int m_0;
};

class CSPHVCardExchangeResponse {
public:
    ~CSPHVCardExchangeResponse();

private:
    int m_0[9];
    CAddressbookListEntries m_36;
    int m_40[13];
    CHBString m_92;
    CHBString m_96;
};

CSPHVCardExchangeResponse::~CSPHVCardExchangeResponse()
{
}
