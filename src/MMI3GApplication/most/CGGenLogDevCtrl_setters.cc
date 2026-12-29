/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CConnectMethod {
public:
    int setSink(unsigned char sink) __asm__("FUN_0903bcfc");
    int setDelay(unsigned char delay) __asm__("FUN_0903bd54");
    int setChannels(const CHBMessageStream &channels) __asm__("FUN_0903bdac");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_delay;
    CHBParaStream m_channels;
    CHBParaNumber m_sink;
};

int CConnectMethod::setSink(unsigned char sink)
{
    int isChanged = m_sink.set(sink);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CConnectMethod::setDelay(unsigned char delay)
{
    int isChanged = m_delay.set(delay);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CConnectMethod::setChannels(const CHBMessageStream &channels)
{
    int isChanged = m_channels.setValueStream(&channels);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CDisconnectMethod {
public:
    int setSink(unsigned char sink) __asm__("FUN_0903be04");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_sink;
};

int CDisconnectMethod::setSink(unsigned char sink)
{
    int isChanged = m_sink.set(sink);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
