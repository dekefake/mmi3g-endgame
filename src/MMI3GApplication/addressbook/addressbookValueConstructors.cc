/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CAddressbookInitObjC1Ev=0x08076e70 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CAddressbookInitObj : public CGPointerListBase {
public:
    CAddressbookInitObj();
    int m_12;
};
CAddressbookInitObj::CAddressbookInitObj() : m_12(0)
{
}
