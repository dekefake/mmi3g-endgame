/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CInfoProperty {
public:
    int setSource(unsigned char source) __asm__("FUN_09005e10");
    int setFormat(int format) __asm__("FUN_09005e68");
    int setMediaType(unsigned char mediaType) __asm__("FUN_09005ec4");
    int setPacketLength(unsigned short packetLength) __asm__("FUN_09005f1c");
    int setFrameLength(unsigned short frameLength) __asm__("FUN_09005f74");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_source;
    CHBParaNumber m_format;
    CHBParaNumber m_mediaType;
    CHBParaNumber m_packetLength;
    CHBParaNumber m_frameLength;
};

int CInfoProperty::setSource(unsigned char source)
{
    int isAdded = 0;
    if (m_source.set(source)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CInfoProperty::setFormat(int format)
{
    int isAdded = 0;
    if (m_format.set((unsigned char)format)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CInfoProperty::setMediaType(unsigned char mediaType)
{
    int isAdded = 0;
    if (m_mediaType.set(mediaType)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CInfoProperty::setPacketLength(unsigned short packetLength)
{
    int isAdded = 0;
    if (m_packetLength.set(packetLength)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CInfoProperty::setFrameLength(unsigned short frameLength)
{
    int isAdded = 0;
    if (m_frameLength.set(frameLength)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}
