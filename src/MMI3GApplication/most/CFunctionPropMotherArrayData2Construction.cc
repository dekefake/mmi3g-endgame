/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CFunctionPropMotherArrayData2BaseD2Ev=0x08096e0c _ZN29CFunctionPropMotherArrayData2D1Ev=0x08096e24 */

class CFunctionPropMotherArrayData2Base {
public:
    ~CFunctionPropMotherArrayData2Base();

    int m_0;
};

class CFunctionPropMotherArrayData2 : public CFunctionPropMotherArrayData2Base {
public:
    ~CFunctionPropMotherArrayData2();
};

CFunctionPropMotherArrayData2::~CFunctionPropMotherArrayData2()
{
}
