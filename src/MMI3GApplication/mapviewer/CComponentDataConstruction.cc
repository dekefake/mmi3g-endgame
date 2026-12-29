/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBComponentMapC1Ev=0x08052db8 _ZN18CComponentDataBaseD2Ev=0x08052eac _ZN14CComponentDataD1Ev=0x08052ec4 _ZN24CTmcMessageRulesBaseBaseD2Ev=0x08052eec _ZN20CTmcMessageRulesBaseD2Ev=0x08052f44 _ZN19CComponentData2BaseD2Ev=0x08052fdc _ZN15CComponentData2D1Ev=0x08052ff4 */

class CComponentDataBase {
public:
    ~CComponentDataBase();

    int m_0;
};

class CComponentData : public CComponentDataBase {
public:
    ~CComponentData();
};

class CComponentData2Base {
public:
    ~CComponentData2Base();

    int m_0;
};

class CComponentData2 : public CComponentData2Base {
public:
    ~CComponentData2();
};

class CHBComponentMap {
public:
    CHBComponentMap();
    void init(int value7) __asm__("FUN_08052d88");
};

class CTmcMessageRulesBaseBase {
public:
    ~CTmcMessageRulesBaseBase();

    int m_0;
};

class CTmcMessageRulesBase : public CTmcMessageRulesBaseBase {
public:
    ~CTmcMessageRulesBase();
};

CHBComponentMap::CHBComponentMap()
{
    init(0);
}

CComponentData::~CComponentData()
{
}

CTmcMessageRulesBase::~CTmcMessageRulesBase()
{
}

CComponentData2::~CComponentData2()
{
}
