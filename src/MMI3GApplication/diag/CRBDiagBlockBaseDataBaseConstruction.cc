/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CRBDiagBlockBaseDataBaseBaseD2Ev=0x093a5fc0 _ZN24CRBDiagBlockBaseDataBaseD2Ev=0x093a60d4 _ZTV21CRBDiagExecInfoObject=0x09a24b5c _ZN25CRBDiagExecInfoObjectDataC1Ev=0x093a5640 _ZN21CRBDiagExecInfoObjectC1Eii=0x093a93c8 */

#pragma interface

class CRBDiagBlockBaseDataBaseBase {
public:
    ~CRBDiagBlockBaseDataBaseBase();

    int m_0;
};

class CRBDiagBlockBaseDataBase : public CRBDiagBlockBaseDataBaseBase {
public:
    ~CRBDiagBlockBaseDataBase();
};

class CRBDiagExecInfoObjectData {
public:
    CRBDiagExecInfoObjectData();

    int m_0;
};

class CRBDiagExecInfoObject {
public:
    CRBDiagExecInfoObject(int value1, int value2);
    virtual ~CRBDiagExecInfoObject();

    int m_4;
    int m_8;
    CRBDiagExecInfoObjectData m_12;
    int m_16[3];
    int m_28;
};

CRBDiagBlockBaseDataBase::~CRBDiagBlockBaseDataBase()
{
}

CRBDiagExecInfoObject::CRBDiagExecInfoObject(int value1, int value2)
    : m_4(value1), m_8(value2), m_28(0)
{
}
