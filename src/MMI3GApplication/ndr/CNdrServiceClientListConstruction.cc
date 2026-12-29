/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN21CNdrServiceClientListC1Ev=0x085417b0 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CNdrServiceClientList : public CGPointerListBase {
public:
    CNdrServiceClientList();

private:
    int m_12;
};

CNdrServiceClientList::CNdrServiceClientList()
{
    m_12 = 0;
}
