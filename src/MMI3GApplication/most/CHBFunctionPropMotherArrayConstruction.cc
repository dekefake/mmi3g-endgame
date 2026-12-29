/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBFunctionPropMotherArray=0x093d8030 _ZN28CFunctionPropMotherArrayDataD1Ev=0x08096af4 _ZN29CFunctionPropMotherArrayData2D1Ev=0x08096e24 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN26CHBFunctionPropMotherArrayD1Ev=0x08096e8c _ZN26CHBFunctionPropMotherArrayD0Ev=0x08096e3c _ZdlPv=0x0807e414 _ZN26CHBFunctionPropMotherArrayD2Ev=0x08096ed4 */

#pragma interface

class CFunctionPropMotherArrayData {
public:
    ~CFunctionPropMotherArrayData();

    int m_0;
};

class CFunctionPropMotherArrayData2 {
public:
    ~CFunctionPropMotherArrayData2();

    int m_0;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CHBFunctionPropMotherArray : public CHBTimerListener {
public:
    virtual ~CHBFunctionPropMotherArray();

private:
    CGTmcEventCodeList m_16;
    int m_20[3];
    CFunctionPropMotherArrayData2 m_32;
    int m_36[6];
    CFunctionPropMotherArrayData m_60;
};

CHBFunctionPropMotherArray::~CHBFunctionPropMotherArray()
{
}
