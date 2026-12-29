/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CFunctionPropDynamicArrayData2BaseD2Ev=0x080a7794 _ZN30CFunctionPropDynamicArrayData2D1Ev=0x080a77ac _ZN33CFunctionPropDynamicArrayDataBaseD2Ev=0x080a77c4 _ZN29CFunctionPropDynamicArrayDataD1Ev=0x080a77dc */

class CFunctionPropDynamicArrayDataBase {
public:
    ~CFunctionPropDynamicArrayDataBase();

    int m_0;
};

class CFunctionPropDynamicArrayData : public CFunctionPropDynamicArrayDataBase {
public:
    ~CFunctionPropDynamicArrayData();
};

class CFunctionPropDynamicArrayData2Base {
public:
    ~CFunctionPropDynamicArrayData2Base();

    int m_0;
};

class CFunctionPropDynamicArrayData2 : public CFunctionPropDynamicArrayData2Base {
public:
    ~CFunctionPropDynamicArrayData2();
};

CFunctionPropDynamicArrayData2::~CFunctionPropDynamicArrayData2()
{
}

CFunctionPropDynamicArrayData::~CFunctionPropDynamicArrayData()
{
}
