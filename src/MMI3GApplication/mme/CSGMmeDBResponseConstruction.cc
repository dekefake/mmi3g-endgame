/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGMmeDBResponseC1Ev=0x08456a5c _ZN16CSGMmeDBResponseC1ERKS_=0x08456a74 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSGMmeDBResponseD1Ev=0x08456aa8 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSGMmeDBResponse {
public:
    CSGMmeDBResponse();
    CSGMmeDBResponse(const CSGMmeDBResponse &other);
    ~CSGMmeDBResponse();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
};

CSGMmeDBResponse::CSGMmeDBResponse()
{
}

CSGMmeDBResponse::CSGMmeDBResponse(const CSGMmeDBResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
}

CSGMmeDBResponse::~CSGMmeDBResponse()
{
}
