/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CConnectResult {
public:
    int setSink(unsigned char sink) __asm__("FUN_08755a14");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_sink;
};

int CConnectResult::setSink(unsigned char sink)
{
    int isChanged = 0;
    if (m_sink.set(sink)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CDisconnectResult {
public:
    int setSink(unsigned char sink) __asm__("FUN_08755ca8");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_sink;
};

int CDisconnectResult::setSink(unsigned char sink)
{
    int isChanged = 0;
    if (m_sink.set(sink)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}
