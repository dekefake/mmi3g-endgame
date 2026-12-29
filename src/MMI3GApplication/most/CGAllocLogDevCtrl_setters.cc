/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CAllocateMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_09039bd0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
};

int CAllocateMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CDeallocateMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_09039c28");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
};

int CDeallocateMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CExtAllocateMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_09039c80");
    int setNet(unsigned net) __asm__("FUN_09039cd8");
    int setInstance(unsigned char instance) __asm__("FUN_09039d30");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
    char m_456[24];
    CHBParaNumber m_net;
    CHBParaNumber m_instance;
};

int CExtAllocateMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CExtAllocateMethod::setNet(unsigned net)
{
    int isChanged = m_net.set((unsigned char)net);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CExtAllocateMethod::setInstance(unsigned char instance)
{
    int isChanged = m_instance.set(instance);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CExtDeallocateMethod {
public:
    int setSource(unsigned char source) __asm__("FUN_09039d88");
    int setNet(unsigned net) __asm__("FUN_09039de0");
    int setInstance(unsigned char instance) __asm__("FUN_09039e38");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_source;
    CHBParaNumber m_net;
    CHBParaNumber m_instance;
};

int CExtDeallocateMethod::setSource(unsigned char source)
{
    int isChanged = m_source.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CExtDeallocateMethod::setNet(unsigned net)
{
    int isChanged = m_net.set((unsigned char)net);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CExtDeallocateMethod::setInstance(unsigned char instance)
{
    int isChanged = m_instance.set(instance);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}
