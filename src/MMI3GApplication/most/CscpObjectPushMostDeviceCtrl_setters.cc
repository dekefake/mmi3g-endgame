/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CObjectPushStatusProperty {
public:
    int setStatus(int status) __asm__("FUN_09006c8c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_status;
};

int CObjectPushStatusProperty::setStatus(int status)
{
    int isAdded = 0;
    if (m_status.set((unsigned char)status)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CObjectPushDataProperty {
public:
    int setPosition(unsigned position) __asm__("FUN_09006fa0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[164];
    CHBParaNumber m_position;
};

int CObjectPushDataProperty::setPosition(unsigned position)
{
    int isChanged = 0;
    if (m_position.set(position)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CObjectPushGetDataProperty {
public:
    int setSize(int size) __asm__("FUN_090076f8");
    int setData(const CHBMessageStream &data) __asm__("FUN_09007750");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaStream m_data;
    char m_424[24];
    CHBParaBool m_size;
};

int CObjectPushGetDataProperty::setSize(int size)
{
    int isChanged = 0;
    if (m_size.set(size)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CObjectPushGetDataProperty::setData(const CHBMessageStream &data)
{
    int isChanged = 0;
    if (m_data.setValueStream(&data)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CObjectPushReceiveProperty {
public:
    int setStatus(int status) __asm__("FUN_09007c38");
    int setType(int type) __asm__("FUN_09007c94");
    int setSize(unsigned size) __asm__("FUN_09007cf0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_status;
    CHBParaNumber m_type;
    char m_380[48];
    CHBParaNumber m_size;
};

int CObjectPushReceiveProperty::setStatus(int status)
{
    int isAdded = 0;
    if (m_status.set((unsigned char)status)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CObjectPushReceiveProperty::setType(int type)
{
    int isAdded = 0;
    if (m_type.set((unsigned char)type)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CObjectPushReceiveProperty::setSize(unsigned size)
{
    int isAdded = 0;
    if (m_size.set(size)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
