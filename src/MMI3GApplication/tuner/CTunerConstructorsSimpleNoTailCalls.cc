/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHPhonoConvResponseC1ERKS_=0x09198f6c */
#include "CHBString.h"

class CSPHPhonoConvResponse;

class CSPHPhonoConvResponse {
public:
    CSPHPhonoConvResponse(const CSPHPhonoConvResponse &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CSPHPhonoConvResponse::CSPHPhonoConvResponse(const CSPHPhonoConvResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}
