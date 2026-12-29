/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOwnerList {
public:
    void vf08() __asm__("FUN_0808d598");
    void vf0c() __asm__("FUN_0808d5ac");
    void vf10() __asm__("FUN_0808d5c0");
    void vf14() __asm__("FUN_0808d5d4");
    void vf18() __asm__("FUN_0808d5e8");
    void vf1c() __asm__("FUN_0808d5fc");
    void vf20() __asm__("FUN_0808d610");
    void vf24() __asm__("FUN_0808d624");
    void vf28() __asm__("FUN_0808d638");
    void vf2c() __asm__("FUN_0808d64c");
    void vf30() __asm__("FUN_0808d660");
    int vf34() const __asm__("FUN_0808d674");
    int vf3c() const __asm__("FUN_0808d696");
    int vf44() const __asm__("FUN_0808d6b8");
    int vf4c() const __asm__("FUN_0808d6da");
    int vf54() const __asm__("FUN_0808d6fc");
    void doVf20() __asm__("FUN_085566b0");
    void doVf08() __asm__("FUN_085566d0");
    void doVf0c() __asm__("FUN_085566f0");
    void doVf10() __asm__("FUN_08556710");
    void doVf14() __asm__("FUN_08556730");
    void doVf18() __asm__("FUN_08556750");
    void doVf2c() __asm__("FUN_08556790");
    void doVf30() __asm__("FUN_085567b0");
};

int pfPred() __asm__("FUN_08556770");

void CHBOwnerList::vf08()
{
    doVf08();
}

void CHBOwnerList::vf0c()
{
    doVf0c();
}

void CHBOwnerList::vf10()
{
    doVf10();
}

void CHBOwnerList::vf14()
{
    doVf14();
}

void CHBOwnerList::vf18()
{
    doVf18();
}

void CHBOwnerList::vf1c()
{
    doVf18();
}

void CHBOwnerList::vf20()
{
    doVf20();
}

void CHBOwnerList::vf24()
{
    doVf20();
}

void CHBOwnerList::vf28()
{
    pfPred();
}

void CHBOwnerList::vf2c()
{
    doVf2c();
}

void CHBOwnerList::vf30()
{
    doVf30();
}

int CHBOwnerList::vf34() const
{
    return 1000;
}

int CHBOwnerList::vf3c() const
{
    return 1000;
}

int CHBOwnerList::vf44() const
{
    return 1000;
}

int CHBOwnerList::vf4c() const
{
    return 1000;
}

int CHBOwnerList::vf54() const
{
    return 1000;
}
