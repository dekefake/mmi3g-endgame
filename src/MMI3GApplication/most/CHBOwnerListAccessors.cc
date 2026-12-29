/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBObject {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual int vf08() = 0;
    virtual void vf0c() = 0;
    virtual int vf10() = 0;
    virtual int vf14() = 0;
    virtual int vf18() = 0;
    virtual void vf1c() = 0;
    virtual int vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual int vf2c() = 0;
    virtual int vf30() = 0;
};

class CHBOwnerList {
public:
    void doVf20() __asm__("FUN_085566b0");
    void doVf08() __asm__("FUN_085566d0");
    void doVf10() __asm__("FUN_08556710");
    void doVf14() __asm__("FUN_08556730");
    void doVf18() __asm__("FUN_08556750");
    void doVf2c() __asm__("FUN_08556790");
    void doVf30() __asm__("FUN_085567b0");
};

CHBObject *mostConfiguration() __asm__("FUN_0855666c");

void CHBOwnerList::doVf20()
{
    mostConfiguration()->vf20();
}

void CHBOwnerList::doVf08()
{
    mostConfiguration()->vf08();
}

void CHBOwnerList::doVf10()
{
    mostConfiguration()->vf10();
}

void CHBOwnerList::doVf14()
{
    mostConfiguration()->vf14();
}

void CHBOwnerList::doVf18()
{
    mostConfiguration()->vf18();
}

void CHBOwnerList::doVf2c()
{
    mostConfiguration()->vf2c();
}

void CHBOwnerList::doVf30()
{
    mostConfiguration()->vf30();
}
