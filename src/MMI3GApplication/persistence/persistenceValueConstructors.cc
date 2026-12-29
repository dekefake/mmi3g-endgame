/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CPersistenceInitObjC1Ev=0x08517f40 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CPersistenceInitObj : public CGPointerListBase {
public:
    CPersistenceInitObj();
    int m_12;
};

CPersistenceInitObj::CPersistenceInitObj() : m_12(0)
{
}
