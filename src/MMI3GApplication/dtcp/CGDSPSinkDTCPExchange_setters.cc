/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CDTCPSinkControlPacket {
public:
    int setFblockId(unsigned char id) __asm__("FUN_0873c878");
    int setInstanceId(unsigned char id) __asm__("FUN_0873c8d0");
    int setPacket(const CHBMessageStream &packet) __asm__("FUN_0873c928");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_fblockId;
    CHBParaNumber m_instanceId;
    CHBParaStream m_packet;
};

int CDTCPSinkControlPacket::setFblockId(unsigned char id)
{
    int isChanged = m_fblockId.set(id);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDTCPSinkControlPacket::setInstanceId(unsigned char id)
{
    int isChanged = m_instanceId.set(id);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CDTCPSinkControlPacket::setPacket(const CHBMessageStream &packet)
{
    int isChanged = m_packet.setValueStream(&packet);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CDTCPSinkStatus {
public:
    int setFblockId(unsigned char id) __asm__("FUN_0873c980");
    int setInstanceId(unsigned char id) __asm__("FUN_0873c9d8");
    int setPacket(const CHBMessageStream &packet) __asm__("FUN_0873ca30");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_fblockId;
    CHBParaNumber m_instanceId;
    CHBParaStream m_packet;
};

int CDTCPSinkStatus::setFblockId(unsigned char id)
{
    int isChanged = m_fblockId.set(id);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDTCPSinkStatus::setInstanceId(unsigned char id)
{
    int isChanged = m_instanceId.set(id);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CDTCPSinkStatus::setPacket(const CHBMessageStream &packet)
{
    int isChanged = m_packet.setValueStream(&packet);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CDTCPSinkCipherStatus {
public:
    int setSinkNumber(unsigned char number) __asm__("FUN_0873ca88");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_sinkNumber;
};

int CDTCPSinkCipherStatus::setSinkNumber(unsigned char number)
{
    int isSet = m_sinkNumber.set(number);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

class CDTCPSourceSyncDataInfo {
public:
    int setSourceCount(unsigned char count) __asm__("FUN_09004ac4");
    int setSinkCount(unsigned char count) __asm__("FUN_09004b1c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_sourceCount;
    CHBParaNumber m_sinkCount;
};

int CDTCPSourceSyncDataInfo::setSourceCount(unsigned char count)
{
    int isAdded = 0;
    if (m_sourceCount.set(count)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDTCPSourceSyncDataInfo::setSinkCount(unsigned char count)
{
    int isAdded = 0;
    if (m_sinkCount.set(count)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CDTCPSourceControlPacket {
public:
    int setFblockId(unsigned char id) __asm__("FUN_09005254");
    int setInstanceId(unsigned char id) __asm__("FUN_090052ac");
    int setPacket(const CHBMessageStream &packet) __asm__("FUN_09005304");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaStream m_packet;
    CHBParaNumber m_fblockId;
    CHBParaNumber m_instanceId;
};

int CDTCPSourceControlPacket::setFblockId(unsigned char id)
{
    int isChanged = 0;
    if (m_fblockId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CDTCPSourceControlPacket::setInstanceId(unsigned char id)
{
    int isChanged = 0;
    if (m_instanceId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CDTCPSourceControlPacket::setPacket(const CHBMessageStream &packet)
{
    int isChanged = 0;
    if (m_packet.setValueStream(&packet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CDTCPSourceStatus {
public:
    int setFblockId(unsigned char id) __asm__("FUN_090056cc");
    int setInstanceId(unsigned char id) __asm__("FUN_09005724");
    int setPacket(const CHBMessageStream &packet) __asm__("FUN_0900577c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaStream m_packet;
    CHBParaNumber m_fblockId;
    CHBParaNumber m_instanceId;
};

int CDTCPSourceStatus::setFblockId(unsigned char id)
{
    int isChanged = 0;
    if (m_fblockId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CDTCPSourceStatus::setInstanceId(unsigned char id)
{
    int isChanged = 0;
    if (m_instanceId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CDTCPSourceStatus::setPacket(const CHBMessageStream &packet)
{
    int isChanged = 0;
    if (m_packet.setValueStream(&packet)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CDTCPSourceCipherStatus {
public:
    int setSinkNumber(unsigned char number) __asm__("FUN_09005a20");
    int setState(int state) __asm__("FUN_09005a78");
    int setKey(unsigned char key) __asm__("FUN_09005ad4");
    int setCipherError(int error) __asm__("FUN_09005b2c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_sinkNumber;
    CHBParaNumber m_state;
    CHBParaNumber m_key;
    CHBParaNumber m_cipherError;
};

int CDTCPSourceCipherStatus::setSinkNumber(unsigned char number)
{
    int isAdded = 0;
    if (m_sinkNumber.set(number)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDTCPSourceCipherStatus::setState(int state)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)state)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDTCPSourceCipherStatus::setKey(unsigned char key)
{
    int isAdded = 0;
    if (m_key.set(key)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDTCPSourceCipherStatus::setCipherError(int error)
{
    int isAdded = 0;
    if (m_cipherError.set((unsigned char)error)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}
