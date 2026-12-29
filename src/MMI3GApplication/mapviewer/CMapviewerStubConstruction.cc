/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CMapviewerStub=0x09806084 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN14CMapviewerStubD1Ev=0x08c74600 _ZN14CMapviewerStubD0Ev=0x08c74620 _ZdlPv=0x0807e414 _ZN14CMapviewerStubD2Ev=0x08c745e0 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CMapviewerStub : public CHBStubBase {
public:
    virtual ~CMapviewerStub();
};

CMapviewerStub::~CMapviewerStub()
{
}
