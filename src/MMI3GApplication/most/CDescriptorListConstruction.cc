/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN15CDescriptorListC1Ev=0x09046860 _ZN11SMostItem57C1Ev=0x09046f28 _ZN9CJobIndexC1Ev=0x09046fcc _ZN11SMostItem58C1Ev=0x09046fe4 _ZN19CResourceManagerMapC1Ev=0x090471ec */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CDescriptorList : public CGPointerListBase {
public:
    CDescriptorList();

    int m_12;
};

class CJobIndex {
public:
    CJobIndex();
    void init(int value7) __asm__("FUN_09046f9c");
};

class CResourceManagerMap {
public:
    CResourceManagerMap();
    void init(int value7) __asm__("FUN_090471bc");
};

class SMostItem57 {
public:
    SMostItem57();

    int m_0;
    int m_4;
};

class SMostItem58 {
public:
    SMostItem58();

    short m_0;
    short m_2;
    int m_4;
};

CDescriptorList::CDescriptorList()
{
    m_12 = 0;
}

SMostItem57::SMostItem57()
{
    m_0 = 0;
    m_4 = 0;
}

CJobIndex::CJobIndex()
{
    init(0);
}

SMostItem58::SMostItem58()
{
    m_0 = 0;
    m_4 = 0;
}

CResourceManagerMap::CResourceManagerMap()
{
    init(0);
}
