/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGNavDevMachine;

class CGNavDevEventBroker {
public:
    void removeObservations(CGNavDevMachine *machine) __asm__("FUN_08d7af88");
};

class CGNavDevMachine {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2c() = 0;
    virtual void vf30() = 0;
    void setStateText(const CHBString &text) __asm__("FUN_08d847c8");
    void removeObservations(CGNavDevMachine *machine) __asm__("FUN_08d84908");
    void vf34() __asm__("FUN_08d84920");
    void vf38() __asm__("FUN_08d84a70");

private:
    int m_4[2];
    CGNavDevEventBroker *m_12;
};

void CGNavDevMachine::setStateText(const CHBString &text)
{
}

void CGNavDevMachine::removeObservations(CGNavDevMachine *machine)
{
    m_12->removeObservations(this);
}

void CGNavDevMachine::vf34()
{
    vf30();
    vf2c();
}

void CGNavDevMachine::vf38()
{
    vf30();
}
