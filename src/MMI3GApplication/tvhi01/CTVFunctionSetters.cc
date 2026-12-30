/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTerminalAdapter13setParameter3Ea=0x08fa85d0 _ZN18CTVEpgModeProperty7setModeEb=0x08fa7554 _ZN19CTVKeyPressProperty11setKeyEventEh=0x08fa84ec _ZN19CTVKeyPressProperty13setParameter1Eh=0x08fa8538 _ZN19CTVKeyPressProperty13setParameter2Eh=0x08fa8584 _ZN19CTVKeyPressProperty6setKeyEh=0x08fa84a0 _ZN19CTVKeyPressProperty8setPanelEh=0x08fa8454 */
#include "../most/CMostRequestFunction.h"

class CTVEpgModeProperty : public CMostPropertyRequest {
public:
    int setMode(bool mode);

private:
    CHBParaBool m_mode;
};

int CTVEpgModeProperty::setMode(bool mode)
{
    int changed = m_mode.set(mode);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CTVKeyPressProperty : public CMostPropertyRequest {
public:
    int setPanel(unsigned char panel);
    int setKey(unsigned char key);
    int setKeyEvent(unsigned char event);
    int setParameter1(unsigned char value);
    int setParameter2(unsigned char value);

private:
    CHBParaNumber m_panel;
    CHBParaNumber m_key;
    CHBParaNumber m_keyEvent;
};

int CTVKeyPressProperty::setPanel(unsigned char panel)
{
    int changed = m_panel.set(panel);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(3);
    }
    return changed;
}

int CTVKeyPressProperty::setKey(unsigned char key)
{
    int changed = m_key.set(key);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(4);
    }
    return changed;
}

int CTVKeyPressProperty::setKeyEvent(unsigned char event)
{
    int changed = m_keyEvent.set(event);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(5);
    }
    return changed;
}

int CTVKeyPressProperty::setParameter1(unsigned char value)
{
    int changed = m_panel.set(value);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(3);
    }
    return changed;
}

int CTVKeyPressProperty::setParameter2(unsigned char value)
{
    int changed = m_key.set(value);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(4);
    }
    return changed;
}

class CTerminalAdapter : public CMostPropertyRequest {
public:
    int setParameter3(signed char value);

private:
    int m_424[12];
    CHBParaNumber m_parameter3;
};

int CTerminalAdapter::setParameter3(signed char value)
{
    int changed = m_parameter3.set(value);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(5);
    }
    return changed;
}
