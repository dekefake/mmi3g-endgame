/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CtemicscpSACResponseC1ERKS_=0x089eeee8 */
#include "CHBString.h"

class CtemicscpSACResponse;

class CtemicscpSACResponse {
public:
    CtemicscpSACResponse(const CtemicscpSACResponse &other);

    CHBString m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
};

CtemicscpSACResponse::CtemicscpSACResponse(const CtemicscpSACResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
}
