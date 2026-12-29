/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CComponentDataBaseBaseD2Ev=0x08052e54 _ZN18CComponentDataBaseD2Ev=0x08052eac _ZN23CComponentData2BaseBaseD2Ev=0x08052f84 _ZN19CComponentData2BaseD2Ev=0x08052fdc */

class CComponentData2BaseBase {
public:
    ~CComponentData2BaseBase();

    int m_0;
};

class CComponentData2Base : public CComponentData2BaseBase {
public:
    ~CComponentData2Base();
};

class CComponentDataBaseBase {
public:
    ~CComponentDataBaseBase();

    int m_0;
};

class CComponentDataBase : public CComponentDataBaseBase {
public:
    ~CComponentDataBase();
};

CComponentDataBase::~CComponentDataBase()
{
}

CComponentData2Base::~CComponentData2Base()
{
}
