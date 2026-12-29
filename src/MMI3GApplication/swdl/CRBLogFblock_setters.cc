/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CRBLogFileReply {
public:
    int setError(unsigned short error) __asm__("FUN_0875e3d8");
    int setIdle(int idle) __asm__("FUN_0875e430");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[164];
    CHBParaNumber m_error;
    CHBParaNumber m_idle;
};

int CRBLogFileReply::setError(unsigned short error)
{
    int isAdded = 0;
    if (m_error.set(error)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRBLogFileReply::setIdle(int idle)
{
    int isAdded = 0;
    if (m_idle.set((unsigned char)idle)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRBLogTextReply {
public:
    int setError(unsigned short error) __asm__("FUN_0875ee64");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaNumber m_error;
};

int CRBLogTextReply::setError(unsigned short error)
{
    int isChanged = 0;
    if (m_error.set(error)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRBLogDataReply {
public:
    int setError(unsigned short error) __asm__("FUN_0875f24c");
    int setData(const CHBMessageStream &data) __asm__("FUN_0875f2a4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaStream m_data;
    char m_472[48];
    CHBParaNumber m_error;
};

int CRBLogDataReply::setError(unsigned short error)
{
    int isChanged = 0;
    if (m_error.set(error)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CRBLogDataReply::setData(const CHBMessageStream &data)
{
    int isChanged = 0;
    if (m_data.setValueStream(&data)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CRBLogBlockReply {
public:
    int setKind(unsigned char kind) __asm__("FUN_0875f658");
    int setOffset(int offset) __asm__("FUN_0875f6b0");
    int setData(const CHBMessageStream &data) __asm__("FUN_0875f708");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_kind;
    char m_380[24];
    CHBParaStream m_data;
    CHBParaNumber m_offset;
};

int CRBLogBlockReply::setKind(unsigned char kind)
{
    int isChanged = 0;
    if (m_kind.set(kind)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CRBLogBlockReply::setOffset(int offset)
{
    int isChanged = 0;
    if (m_offset.set(offset)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CRBLogBlockReply::setData(const CHBMessageStream &data)
{
    int isChanged = 0;
    if (m_data.setValueStream(&data)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}
