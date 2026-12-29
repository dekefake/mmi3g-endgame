/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBRecordDeletion=0x093da204 _ZN17CHBRecordDeletionD1Ev=0x080a7494 _ZN17CHBRecordDeletionD0Ev=0x080a74ac _ZdlPv=0x0807e414 _ZTV27CHBFunctionPropDynamicArray=0x093da164 _ZN16CHBParameterListD1Ev=0x0809e0c0 _ZN29CFunctionPropDynamicArrayDataD1Ev=0x080a77dc _ZN30CFunctionPropDynamicArrayData2D1Ev=0x080a77ac _ZN19CHBFunctionPropertyD2Ev=0x080a0530 _ZN27CHBFunctionPropDynamicArrayD1Ev=0x080a7e84 _ZN27CHBFunctionPropDynamicArrayD0Ev=0x080a7dec */

#pragma interface

class CFunctionPropDynamicArrayData {
public:
    ~CFunctionPropDynamicArrayData();

    int m_0;
};

class CFunctionPropDynamicArrayData2 {
public:
    ~CFunctionPropDynamicArrayData2();

    int m_0;
};

class CHBFunctionProperty {
public:
    virtual ~CHBFunctionProperty();

    int m_4[58];
};

class CHBParameterList {
public:
    ~CHBParameterList();

    int m_0;
};

class CHBFunctionPropDynamicArray : public CHBFunctionProperty {
public:
    virtual ~CHBFunctionPropDynamicArray();
    void deleteSessions() __asm__("FUN_080a7d38");

    CFunctionPropDynamicArrayData2 m_236;
    int m_240[7];
    CFunctionPropDynamicArrayData m_268;
    int m_272[11];
    CHBParameterList m_316;
    int m_320[4];
    CHBParameterList m_336;
    int m_340[4];
    CHBParameterList m_356;
    int m_360[4];
    CHBParameterList m_376;
    int m_380[4];
    CHBParameterList m_396;
};

class CHBRecordDeletion {
public:
    virtual ~CHBRecordDeletion();
};

CHBRecordDeletion::~CHBRecordDeletion()
{
}

CHBFunctionPropDynamicArray::~CHBFunctionPropDynamicArray()
{
    deleteSessions();
}
