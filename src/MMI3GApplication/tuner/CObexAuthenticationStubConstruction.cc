/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CObexAuthenticationStub=0x099d8170 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN23CObexAuthenticationStubC2Ev=0x09196bdc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CObexAuthenticationStub : public CHBStubBase {
public:
    CObexAuthenticationStub();
    virtual ~CObexAuthenticationStub();
};

extern const char textSPHObexAuthentication[] __asm__("s_099d819c");

CObexAuthenticationStub::CObexAuthenticationStub()
    : CHBStubBase(textSPHObexAuthentication, 3)
{
}
