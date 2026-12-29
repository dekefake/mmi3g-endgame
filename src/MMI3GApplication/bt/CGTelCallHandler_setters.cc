/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"

#pragma interface

class CTelHangupCallFunction {
public:
    int setCallId(unsigned char callId) __asm__("FUN_0840d1a0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_callId;
};

int CTelHangupCallFunction::setCallId(unsigned char callId)
{
    int isChanged = m_callId.set(callId);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CTelAcceptCallFunction {
public:
    int setCallId(unsigned char callId) __asm__("FUN_0840d1f8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_callId;
};

int CTelAcceptCallFunction::setCallId(unsigned char callId)
{
    int isChanged = m_callId.set(callId);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CTelHandsFreeFunction {
public:
    int setOn(int on) __asm__("FUN_0840d358");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaBool m_on;
};

int CTelHandsFreeFunction::setOn(int on)
{
    int isChanged = m_on.set(on);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CTelSplitFunction {
public:
    int setCallId(unsigned char callId) __asm__("FUN_0840d3b0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_callId;
};

int CTelSplitFunction::setCallId(unsigned char callId)
{
    int isChanged = m_callId.set(callId);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
