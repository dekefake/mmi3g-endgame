/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGNavAppStub27setDM_LastDestinations_ListERK22CGSNavDestinationNames=0x081752dc _ZN15CGNavMapAppStub15setMapViewInfosERK21CGNavMapAppAttributeA=0x08168170 _ZN17CMapPresenterBase14setAttribute23ERK11CHBByteList=0x0906454c _ZN26CHBNetBlockInformationStub18updateFallbackModeERKi=0x08de9d18 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CGNavMapAppAttributeA {
public:
    bool operator==(const CGNavMapAppAttributeA &other) const __asm__("FUN_08166a34");
    CGNavMapAppAttributeA &operator=(const CGNavMapAppAttributeA &other) __asm__("FUN_08166e30");

private:
    int m_0[133];
};

class CGSNavDestinationNames {
public:
    bool operator==(const CGSNavDestinationNames &other) const __asm__("FUN_0816fccc");
    CGSNavDestinationNames &operator=(const CGSNavDestinationNames &other) __asm__("FUN_08170154");

private:
    int m_0[1006];
};

class CHBByteList {
public:
    bool operator==(const CHBByteList &other) const __asm__("FUN_08089808");
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

private:
    int m_0[79];
};

class CGNavMapAppStub : public CHBAttributeStub {
public:
    virtual void setMapViewInfos(const CGNavMapAppAttributeA &infos);

private:
    void notify(int attribute) __asm__("FUN_08166e70");

    int m_108[4];
    CGNavMapAppAttributeA m_mapViewInfos;
    int m_states[28];
};

void CGNavMapAppStub::setMapViewInfos(const CGNavMapAppAttributeA &infos)
{
    if (m_states[27] != Valid || !(m_mapViewInfos == infos)) {
        m_mapViewInfos = infos;
        notify(Attribute + 27);
    }
}

class CGNavAppStub : public CHBAttributeStub {
public:
    virtual void setDM_LastDestinations_List(const CGSNavDestinationNames &list);

private:
    void notify(int attribute) __asm__("FUN_08171a1c");

    int m_108[3];
    CGSNavDestinationNames m_attribute46;
    int m_states[47];
};

void CGNavAppStub::setDM_LastDestinations_List(const CGSNavDestinationNames &list)
{
    if (m_states[46] != Valid || !(m_attribute46 == list)) {
        m_attribute46 = list;
        notify(Attribute + 46);
    }
}

class CMapPresenterBase : public CHBAttributeStub {
public:
    virtual void setAttribute23(const CHBByteList &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_090634d0");

    int m_108[4];
    CHBByteList m_attribute23;
    int m_states[24];
};

void CMapPresenterBase::setAttribute23(const CHBByteList &value)
{
    if (m_states[23] != Valid || !(m_attribute23 == value)) {
        m_attribute23 = value;
        sendAttribute(Attribute + 23);
    }
}

class CHBNetBlockInformationStub : public CHBAttributeStub {
public:
    virtual void updateFallbackMode(const int &isFallback);

private:
    void sendAttribute(int attribute) __asm__("FUN_08de9ae0");

    int m_108;
    int m_attribute1;
    int m_116[4];
    int m_states[2];
};

void CHBNetBlockInformationStub::updateFallbackMode(const int &isFallback)
{
    if (m_states[1] != Valid || m_attribute1 != isFallback) {
        m_attribute1 = isFallback;
        sendAttribute(Attribute + 1);
    }
}
