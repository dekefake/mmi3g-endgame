/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSPHOnOffStub13setAttribute0ERK14CSPHOnOffState=0x09217db8 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CSPHOnOffState {
public:
    bool operator==(const CSPHOnOffState &other) const __asm__("FUN_0876d098");
    CSPHOnOffState &operator=(const CSPHOnOffState &other) __asm__("FUN_0876d064");

private:
    int m_0[16];
};

class CSPHOnOffStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CSPHOnOffState &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_092179e0");

    int m_108[4];
    CSPHOnOffState m_attribute0;
    int m_states[1];
};

void CSPHOnOffStub::setAttribute0(const CSPHOnOffState &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}
