/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV24CSPHSwdlProgressStubBase=0x095d9068 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CSwdlModuleStateListD1Ev=0x0861d890 _ZN19CSwdlConnectionInfoD1Ev=0x08725420 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN24CSPHSwdlProgressStubBaseD1Ev=0x08725d68 _ZN24CSPHSwdlProgressStubBaseD0Ev=0x08725d04 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSwdlModuleStateList {
public:
    ~CSwdlModuleStateList();

    int m_0;
};

class CSwdlConnectionInfo {
public:
    ~CSwdlConnectionInfo();

    int m_0;
};

class CSPHSwdlProgressStubBase : public CHBStubBase {
public:
    CSPHSwdlProgressStubBase();
    virtual ~CSPHSwdlProgressStubBase();

private:
    CSwdlConnectionInfo m_108;
    int m_112;
    CSwdlModuleStateList m_116;
    int m_120[5];
    CHBSqlStringList m_140;
    int m_144[4];
    CHBSqlStringList m_160;
};

CSPHSwdlProgressStubBase::~CSPHSwdlProgressStubBase()
{
}
