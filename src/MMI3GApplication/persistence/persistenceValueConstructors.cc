/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CPersistenceInitObjC1Ev=0x08517f40 _ZN21CPersistenceInitObj_2C1Ev=0x0851ff9c */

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

class CPersistenceInitObj_2 : public CGPointerListBase {
public:
    CPersistenceInitObj_2();
    int m_12;
};
CPersistenceInitObj::CPersistenceInitObj() : m_12(0)
{
}

CPersistenceInitObj_2::CPersistenceInitObj_2() : m_12(0)
{
}
