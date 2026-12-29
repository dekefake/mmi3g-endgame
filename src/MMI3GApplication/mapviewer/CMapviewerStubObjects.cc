/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CMapviewerStub=0x09806084 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CMapviewerStubC1Ev=0x08c745b4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CMapviewerStub : public CHBStubBase {
public:
    CMapviewerStub();
    virtual ~CMapviewerStub();
};

extern const char textHBRootService[] __asm__("s_098060a8");

CMapviewerStub::CMapviewerStub()
    : CHBStubBase(textHBRootService, 1)
{
}
