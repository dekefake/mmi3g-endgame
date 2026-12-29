/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25TDiagPersistenceAgentBase=0x099d5b80 _ZN28CSPHDiagHMIAttribsAttribute1D1Ev=0x0917697e _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25TDiagPersistenceAgentBaseD2Ev=0x09174960 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[34];
};

class CSPHDiagHMIAttribsAttribute1 {
public:
    ~CSPHDiagHMIAttribsAttribute1();

    int m_0;
};

class TDiagPersistenceAgentBase : public CHBStubBase {
public:
    virtual ~TDiagPersistenceAgentBase();

private:
    CSPHDiagHMIAttribsAttribute1 m_140;
};

TDiagPersistenceAgentBase::~TDiagPersistenceAgentBase()
{
}
