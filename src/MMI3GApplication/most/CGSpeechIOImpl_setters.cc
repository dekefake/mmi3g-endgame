/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CSpeechConnectSyncProperty {
public:
    int setSource(unsigned char source) __asm__("FUN_089ef97c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_source;
};

int CSpeechConnectSyncProperty::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CSpeechDisconnectSyncProperty {
public:
    int setSource(unsigned char source) __asm__("FUN_089efc10");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_source;
};

int CSpeechDisconnectSyncProperty::setSource(unsigned char source)
{
    int isChanged = 0;
    if (m_source.set(source)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}
