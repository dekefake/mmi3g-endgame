/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25TDiagPersistenceAgentBase=0x099d5b80 _ZN28CSPHDiagHMIAttribsAttribute1D1Ev=0x0917697e _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25TDiagPersistenceAgentBaseD1Ev=0x09174994 _ZN25TDiagPersistenceAgentBaseD0Ev=0x091749c8 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CSPHDiagHMIAttribsAttribute1 {
public:
    ~CSPHDiagHMIAttribsAttribute1();

    int m_0;
};

class TDiagPersistenceAgentBase : public CHBStubBase {
public:
    TDiagPersistenceAgentBase();
    virtual ~TDiagPersistenceAgentBase();

private:
    int m_108[8];
    CSPHDiagHMIAttribsAttribute1 m_140;
};

TDiagPersistenceAgentBase::~TDiagPersistenceAgentBase()
{
}
