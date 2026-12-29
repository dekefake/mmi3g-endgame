/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CHBConfigurationProperty {
public:
    int setState(int state) __asm__("FUN_08de6278");
    int setDelta(const CHBMessageStream &delta) __asm__("FUN_08de62d4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_delta;
    CHBParaNumber m_state;
};

int CHBConfigurationProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)state)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CHBConfigurationProperty::setDelta(const CHBMessageStream &delta)
{
    int isAdded = 0;
    if (m_delta.setValueStream(&delta)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CHBCentralRegistryProperty {
public:
    int setEntries(const CHBMessageStream &entries) __asm__("FUN_08de6514");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[208];
    CHBParaStream m_entries;
};

int CHBCentralRegistryProperty::setEntries(const CHBMessageStream &entries)
{
    int isAdded = 0;
    if (m_entries.setValueStream(&entries)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CHBMaxNodeProperty {
public:
    int setNode(unsigned char node) __asm__("FUN_08de67b8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_node;
};

int CHBMaxNodeProperty::setNode(unsigned char node)
{
    int isAdded = 0;
    if (m_node.set(node)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}
