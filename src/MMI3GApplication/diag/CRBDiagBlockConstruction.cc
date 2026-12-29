/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CRBDiagBlockBaseDataBaseD2Ev=0x093a60d4 _ZN20CRBDiagBlockBaseDataD1Ev=0x093a60ec _ZTV12CRBDiagBlock=0x09a2529c _ZN16CRBDiagBlockBaseD2Ev=0x093ac76c _ZN12CRBDiagBlockD1Ev=0x093ac7d4 _ZN12CRBDiagBlockD0Ev=0x093ac7a8 _ZdlPv=0x0807e414 */

#pragma interface

class CRBDiagBlockBase {
public:
    virtual ~CRBDiagBlockBase();
};

class CRBDiagBlock : public CRBDiagBlockBase {
public:
    virtual ~CRBDiagBlock();
};

class CRBDiagBlockBaseDataBase {
public:
    ~CRBDiagBlockBaseDataBase();

    int m_0;
};

class CRBDiagBlockBaseData : public CRBDiagBlockBaseDataBase {
public:
    ~CRBDiagBlockBaseData();
};

CRBDiagBlockBaseData::~CRBDiagBlockBaseData()
{
}

CRBDiagBlock::~CRBDiagBlock()
{
}
