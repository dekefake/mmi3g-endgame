/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSPHSwdlLoggingStubBase=0x095d8d64 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN23CSPHSwdlLoggingStubBaseD2Ev=0x0872304c */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CSPHSwdlLoggingStubBase : public CHBStubBase {
public:
    virtual ~CSPHSwdlLoggingStubBase();
};

CSPHSwdlLoggingStubBase::~CSPHSwdlLoggingStubBase()
{
}
