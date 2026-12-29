/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN21CBrowserResolveResultC1ERKiRK9CHBStringRKj=0x083a5778 _ZN9CHBStringD1Ev=0x08077774 _ZN21CBrowserResolveResultD1Ev=0x083a57a8 */
#include "CHBString.h"

class CBrowserResolveResult {
public:
    CBrowserResolveResult(const int &value1, const CHBString &string, const unsigned int &value2);
    ~CBrowserResolveResult();

private:
    int m_0;
    CHBString m_4;
    int m_8;
};

CBrowserResolveResult::CBrowserResolveResult(const int &value1, const CHBString &string, const unsigned int &value2)
    : m_0(value1), m_4(string), m_8(value2)
{
}

CBrowserResolveResult::~CBrowserResolveResult()
{
}
