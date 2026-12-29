/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPBTHSPresCtrlResponseC1Ev=0x091b6388 _ZN23CSPBTHSPresCtrlResponseC1ERKS_=0x091b63a0 _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPBTHSPresCtrlResponseD1Ev=0x091b63dc _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CSPBTHSPresCtrlResponse {
public:
    CSPBTHSPresCtrlResponse();
    CSPBTHSPresCtrlResponse(const CSPBTHSPresCtrlResponse &other);
    ~CSPBTHSPresCtrlResponse();

private:
    signed char m_0;
    char m_1[3];
    CHBString m_4;
    int m_8;
    int m_12;
};

CSPBTHSPresCtrlResponse::CSPBTHSPresCtrlResponse()
{
}

CSPBTHSPresCtrlResponse::CSPBTHSPresCtrlResponse(const CSPBTHSPresCtrlResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}

CSPBTHSPresCtrlResponse::~CSPBTHSPresCtrlResponse()
{
}
