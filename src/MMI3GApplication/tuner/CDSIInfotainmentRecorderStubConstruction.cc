/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CDSIInfotainmentRecorderStub=0x099d69b8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN28CDSIInfotainmentRecorderStubC2Ev=0x0917f950 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDSIInfotainmentRecorderStub : public CHBStubBase {
public:
    CDSIInfotainmentRecorderStub();
    virtual ~CDSIInfotainmentRecorderStub();
};

extern const char textSPHInfotainmentRecorderInternal[] __asm__("s_099d69dc");

CDSIInfotainmentRecorderStub::CDSIInfotainmentRecorderStub()
    : CHBStubBase(textSPHInfotainmentRecorderInternal, 1)
{
}
