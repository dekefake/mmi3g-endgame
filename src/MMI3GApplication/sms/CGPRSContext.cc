/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGPRSContextC1ER16CGPRSContextData=0x08f7bc24 */
#include "CHBString.h"

class CGPRSContextData;

class CGPRSContext {
public:
    CGPRSContext(CGPRSContextData &prsContextData);

    int m_value;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
    int m_value2;
    int m_value3;
};

class CGPRSContextData {
public:
    int m_value;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
    int m_value2;
    int m_value3;
};

CGPRSContext::CGPRSContext(CGPRSContextData &prsContextData)
{
    m_value = prsContextData.m_value;
    m_string = prsContextData.m_string;
    m_string2 = prsContextData.m_string2;
    m_string3 = prsContextData.m_string3;
    m_value2 = prsContextData.m_value2;
    m_value3 = prsContextData.m_value3;
}
