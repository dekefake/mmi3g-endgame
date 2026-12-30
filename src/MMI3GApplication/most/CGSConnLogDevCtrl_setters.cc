/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CSourceDisconnectMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_0903968c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
};

int CSourceDisconnectMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CSourceConnectMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_090396e4");
    int setChannels(const CHBMessageStream &channels) __asm__("FUN_0903973c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
    char m_456[24];
    CHBParaStream m_channels;
};

int CSourceConnectMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CSourceConnectMethod::setChannels(const CHBMessageStream &channels)
{
    int isChanged = m_channels.setValueStream(&channels);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}
