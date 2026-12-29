/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem49C1Ev=0x08c7dd60 _ZN17CHBSearchRequestsC1Ev=0x08c7df28 */

class CHBSearchRequests {
public:
    CHBSearchRequests();
    void init(int value7) __asm__("FUN_08c7def8");
};

class SMostItem49 {
public:
    SMostItem49();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem49::SMostItem49()
{
    m_0 = 0;
    m_4 = 0;
}

CHBSearchRequests::CHBSearchRequests()
{
    init(0);
}
