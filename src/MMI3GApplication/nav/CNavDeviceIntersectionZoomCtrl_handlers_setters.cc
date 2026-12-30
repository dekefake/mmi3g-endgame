/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CZoomStopProperty {
public:
    int setSession(unsigned short s) __asm__("FUN_08e0a6b8");
    int setStatus(const CHBMessageStream &st) __asm__("FUN_08e0a710");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_session;
    char m_380[264];
    CHBParaStream m_status;
};

int CZoomStopProperty::setSession(unsigned short s)
{
    int isChanged = 0;
    if (m_session.set(s)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CZoomStopProperty::setStatus(const CHBMessageStream &st)
{
    int isChanged = 0;
    if (m_status.setValueStream(&st)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}
