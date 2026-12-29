/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN37CFunctionPropMotherArrayData2BaseBaseD2Ev=0x08096b74 _ZN33CFunctionPropMotherArrayData2BaseD2Ev=0x08096e0c _ZTV26CHBFunctionPropMotherArray=0x093d8030 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN28CFunctionPropMotherArrayDataC1Ev=0x08096f5c _ZN29CFunctionPropMotherArrayData2C1Ev=0x08096ab0 _ZN26CHBFunctionPropMotherArrayC1Ev=0x08096f74 */

#pragma interface

class CFunctionPropMotherArrayData {
public:
    CFunctionPropMotherArrayData();

    int m_0;
};

class CFunctionPropMotherArrayData2 {
public:
    CFunctionPropMotherArrayData2();

    int m_0;
};

class CFunctionPropMotherArrayData2BaseBase {
public:
    ~CFunctionPropMotherArrayData2BaseBase();

    int m_0;
};

class CFunctionPropMotherArrayData2Base : public CFunctionPropMotherArrayData2BaseBase {
public:
    ~CFunctionPropMotherArrayData2Base();
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();

    int m_0;
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CHBFunctionPropMotherArray : public CHBTimerListener {
public:
    CHBFunctionPropMotherArray();
    virtual ~CHBFunctionPropMotherArray();

    CGTmcEventCodeList m_16;
    int m_20[3];
    CFunctionPropMotherArrayData m_32;
    int m_36[6];
    CFunctionPropMotherArrayData2 m_60;
    int m_64[3];
    int m_76;
    int m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
};

CFunctionPropMotherArrayData2Base::~CFunctionPropMotherArrayData2Base()
{
}

CHBFunctionPropMotherArray::CHBFunctionPropMotherArray()
{
    m_76 = 1;
    m_80 = 1;
    m_84 = 0;
    m_88 = 0;
    m_92 = 0;
    m_96 = 0;
}
