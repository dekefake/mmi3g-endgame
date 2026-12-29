/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistencyStub8setStateEi=0x085291f0 _ZN23CSGPersistencyAdminStub13setAttribute1Ei=0x08526368 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CSGPersistencyAdminStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(int value);

private:
    void sendAttributeTo(int attribute) __asm__("FUN_085261d8");

    int m_attribute1;
    int m_112;
    int m_states[2];
};

void CSGPersistencyAdminStub::setAttribute1(int value)
{
    if (m_states[1] != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        sendAttributeTo(Attribute + 1);
    }
}

class CPersistencyStub : public CHBAttributeStub {
public:
    virtual void setState(int state);

private:
    void notify(int attribute) __asm__("FUN_0852917c");

    int m_state;
    int m_states[1];
};

void CPersistencyStub::setState(int state)
{
    if (m_states[0] != Valid || m_state != state) {
        m_state = state;
        notify(Attribute + 0);
    }
}
