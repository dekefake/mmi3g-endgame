/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CDTCPStartProcedure {
public:
    int setSourceFBlock(unsigned char fblock) __asm__("FUN_0843cfe8");
    int setSourceInstance(unsigned char instance) __asm__("FUN_0843d040");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_sourceFBlock;
    CHBParaNumber m_sourceInstance;
};

int CDTCPStartProcedure::setSourceFBlock(unsigned char fblock)
{
    int isChanged = m_sourceFBlock.set(fblock);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDTCPStartProcedure::setSourceInstance(unsigned char instance)
{
    int isChanged = m_sourceInstance.set(instance);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CDTCPContentKeyProcedure {
public:
    int setSourceFBlock(unsigned char fblock) __asm__("FUN_0843d098");
    int setSourceInstance(unsigned char instance) __asm__("FUN_0843d0f0");
    int setSourcePlug(unsigned char plug) __asm__("FUN_0843d148");
    int setSinkPlug(unsigned char plug) __asm__("FUN_0843d1a0");
    int setPacketFormat(int format) __asm__("FUN_0843d1f8");
    int setMediaType(unsigned char type) __asm__("FUN_0843d250");
    int setPacketLength(unsigned short length) __asm__("FUN_0843d2a8");
    int setFrameSize(unsigned short size) __asm__("FUN_0843d300");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_sourceFBlock;
    CHBParaNumber m_sourceInstance;
    CHBParaNumber m_sourcePlug;
    CHBParaNumber m_sinkPlug;
    CHBParaNumber m_packetFormat;
    CHBParaNumber m_mediaType;
    CHBParaNumber m_packetLength;
    CHBParaNumber m_frameSize;
};

int CDTCPContentKeyProcedure::setSourceFBlock(unsigned char fblock)
{
    int isChanged = m_sourceFBlock.set(fblock);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDTCPContentKeyProcedure::setSourceInstance(unsigned char instance)
{
    int isChanged = m_sourceInstance.set(instance);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CDTCPContentKeyProcedure::setSourcePlug(unsigned char plug)
{
    int isChanged = m_sourcePlug.set(plug);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CDTCPContentKeyProcedure::setSinkPlug(unsigned char plug)
{
    int isChanged = m_sinkPlug.set(plug);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CDTCPContentKeyProcedure::setPacketFormat(int format)
{
    int isChanged = m_packetFormat.set((unsigned char)format);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CDTCPContentKeyProcedure::setMediaType(unsigned char type)
{
    int isChanged = m_mediaType.set(type);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}

int CDTCPContentKeyProcedure::setPacketLength(unsigned short length)
{
    int isChanged = m_packetLength.set(length);
    if (!m_mask.isSet(6) && isChanged)
        m_mask.set(6);
    return isChanged;
}

int CDTCPContentKeyProcedure::setFrameSize(unsigned short size)
{
    int isChanged = m_frameSize.set(size);
    if (!m_mask.isSet(7) && isChanged)
        m_mask.set(7);
    return isChanged;
}
