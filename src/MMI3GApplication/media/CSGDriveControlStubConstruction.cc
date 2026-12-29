/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSGDriveControlStub=0x0951b604 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CSGDriveControlStubC2Ev=0x084496e4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGDriveControlStub : public CHBStubBase {
public:
    CSGDriveControlStub();
    virtual ~CSGDriveControlStub();
};

extern const char textSGDriveControl[] __asm__("s_0951b670");

CSGDriveControlStub::CSGDriveControlStub()
    : CHBStubBase(textSGDriveControl, 19)
{
}
