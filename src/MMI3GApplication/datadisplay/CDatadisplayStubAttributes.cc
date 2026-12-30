/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSPHDataDisplayStub13setAttribute0ERKi=0x09171b8c */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CSPHDataDisplayStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const int &value);

private:
    void notify(int attribute) __asm__("FUN_0917173c");

    int m_attribute0;
    int m_112[15];
    int m_states[1];
};

void CSPHDataDisplayStub::setAttribute0(const int &value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}
