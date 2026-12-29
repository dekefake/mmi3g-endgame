/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSGTimeStub13setAttribute2ERK9CHBString=0x085549b0 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    int m_0[20];
};

class CSGTimeStub : public CHBAttributeStub {
public:
    virtual void setAttribute2(const CHBString &value);

private:
    void notify(int attribute) __asm__("FUN_0855441c");

    int m_108[2];
    CHBString m_attribute2;
    int m_states[3];
};

void CSGTimeStub::setAttribute2(const CHBString &value)
{
    if (m_states[2] != Valid || !(m_attribute2 == value)) {
        m_attribute2 = value;
        notify(Attribute + 2);
    }
}
