/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN27CGNavDevAbbreviationRequestD1Ev=0x08d9c978 _ZN20CGNavDevAbbreviationD1Ev=0x08d9cd84 _ZN11CHBByteListD1Ev=0x0808588c _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN17CGNavDevValueListD1Ev=0x08d9d2e4 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CGNavDevAbbreviation {
public:
    ~CGNavDevAbbreviation();

    CHBString m_0;
    CHBString m_4;
};

class CGNavDevAbbreviationRequest {
public:
    ~CGNavDevAbbreviationRequest();

    CHBString m_0;
    CHBString m_4;
};

class CGNavDevValueList {
public:
    ~CGNavDevValueList();

    int m_0[2];
    CHBStringList m_8;
    CHBByteList m_24;
};

CGNavDevAbbreviationRequest::~CGNavDevAbbreviationRequest()
{
}

CGNavDevAbbreviation::~CGNavDevAbbreviation()
{
}

CGNavDevValueList::~CGNavDevValueList()
{
}
