/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CSPHSwdlSelectionStub=0x095ab8c8 _ZN25CSPHSwdlSelectionStubBaseC2Ev=0x087299b0 _ZN21CSPHSwdlSelectionStubC2Ev=0x0862f4c4 */

#pragma interface

class CSPHSwdlSelectionStubBase {
public:
    CSPHSwdlSelectionStubBase();
    virtual ~CSPHSwdlSelectionStubBase();
};

class CSPHSwdlSelectionStub : public CSPHSwdlSelectionStubBase {
public:
    CSPHSwdlSelectionStub();
    virtual ~CSPHSwdlSelectionStub();
};

CSPHSwdlSelectionStub::CSPHSwdlSelectionStub()
{
}
