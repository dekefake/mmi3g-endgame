/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CRBLogDataRequest {
public:
    int setHandle(unsigned char handle) __asm__("FUN_086cdfb0");
    int setSize(int size) __asm__("FUN_086ce008");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_handle;
    char m_456[92];
    CHBParaNumber m_size;
};

int CRBLogDataRequest::setHandle(unsigned char handle)
{
    int isChanged = m_handle.set(handle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogDataRequest::setSize(int size)
{
    int isChanged = m_size.set(size);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CRBLogBlockStatus {
public:
    int setHandle(unsigned char handle) __asm__("FUN_086ce060");
    int setSize(int size) __asm__("FUN_086ce0b8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_handle;
    char m_456[92];
    CHBParaNumber m_size;
};

int CRBLogBlockStatus::setHandle(unsigned char handle)
{
    int isChanged = m_handle.set(handle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CRBLogBlockStatus::setSize(int size)
{
    int isChanged = m_size.set(size);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CRBLogApplicationRequest {
public:
    int setNumber(unsigned char number) __asm__("FUN_086ce3c4");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[184];
    CHBParaNumber m_number;
};

int CRBLogApplicationRequest::setNumber(unsigned char number)
{
    int isChanged = m_number.set(number);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CRBLogResultRequest {
public:
    int setNumber(unsigned char number) __asm__("FUN_086ce524");
    int setResult(int result) __asm__("FUN_086ce57c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaNumber m_result;
    char m_480[72];
    CHBParaNumber m_number;
};

int CRBLogResultRequest::setNumber(unsigned char number)
{
    int isChanged = m_number.set(number);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CRBLogResultRequest::setResult(int result)
{
    int isChanged = m_result.set((unsigned char)result);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}
