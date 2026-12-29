/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN38CFunctionPropDynamicArrayData2BaseBaseD2Ev=0x080a7584 _ZN34CFunctionPropDynamicArrayData2BaseD2Ev=0x080a7794 _ZN37CFunctionPropDynamicArrayDataBaseBaseD2Ev=0x080a75dc _ZN33CFunctionPropDynamicArrayDataBaseD2Ev=0x080a77c4 */

class CFunctionPropDynamicArrayData2BaseBase {
public:
    ~CFunctionPropDynamicArrayData2BaseBase();

    int m_0;
};

class CFunctionPropDynamicArrayData2Base : public CFunctionPropDynamicArrayData2BaseBase {
public:
    ~CFunctionPropDynamicArrayData2Base();
};

class CFunctionPropDynamicArrayDataBaseBase {
public:
    ~CFunctionPropDynamicArrayDataBaseBase();

    int m_0;
};

class CFunctionPropDynamicArrayDataBase : public CFunctionPropDynamicArrayDataBaseBase {
public:
    ~CFunctionPropDynamicArrayDataBase();
};

CFunctionPropDynamicArrayData2Base::~CFunctionPropDynamicArrayData2Base()
{
}

CFunctionPropDynamicArrayDataBase::~CFunctionPropDynamicArrayDataBase()
{
}
