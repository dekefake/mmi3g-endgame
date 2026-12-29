/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CNavcoreInitObjC1Ev=0x08e88804 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CNavcoreInitObj : public CGPointerListBase {
public:
    CNavcoreInitObj();
    int m_12;
};
CNavcoreInitObj::CNavcoreInitObj() : m_12(0)
{
}
