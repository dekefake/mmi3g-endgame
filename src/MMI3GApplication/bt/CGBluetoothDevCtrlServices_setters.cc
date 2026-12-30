/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CConnectServiceFunction {
public:
    int setService(unsigned char service) __asm__("FUN_08f84fa8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[248];
    CHBParaNumber m_service;
};

int CConnectServiceFunction::setService(unsigned char service)
{
    int isChanged = m_service.set(service);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
