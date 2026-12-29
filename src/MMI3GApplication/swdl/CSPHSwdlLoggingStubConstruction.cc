/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSPHSwdlLoggingStub=0x095aca60 _ZN23CSPHSwdlLoggingStubBaseC2Ev=0x08723020 _ZN19CSPHSwdlLoggingStubC1Ev=0x08631864 */

#pragma interface

class CSPHSwdlLoggingStubBase {
public:
    CSPHSwdlLoggingStubBase();
    virtual ~CSPHSwdlLoggingStubBase();
};

class CSPHSwdlLoggingStub : public CSPHSwdlLoggingStubBase {
public:
    CSPHSwdlLoggingStub();
    virtual ~CSPHSwdlLoggingStub();
};

CSPHSwdlLoggingStub::CSPHSwdlLoggingStub()
{
}
