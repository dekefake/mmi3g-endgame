/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSPSwdlDevCtrlDebugBase=0x095c6bf0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN23CSPSwdlDevCtrlDebugBaseD1Ev=0x086c17e4 _ZN23CSPSwdlDevCtrlDebugBaseD0Ev=0x086c179c _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[30];
};

class CSPSwdlDevCtrlDebugBase : public CHBStubBase {
public:
    virtual ~CSPSwdlDevCtrlDebugBase();

private:
    CHBSqlStringList m_124;
    int m_128[3];
    CHBSqlStringList m_140;
};

CSPSwdlDevCtrlDebugBase::~CSPSwdlDevCtrlDebugBase()
{
}
