/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSGSActiveHMIStub=0x09851cd0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSGSActiveHMIStubC2Ev=0x08dcd4c8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGSActiveHMIStub : public CHBStubBase {
public:
    CSGSActiveHMIStub();
    virtual ~CSGSActiveHMIStub();
};

extern const char textSGSActiveHMI[] __asm__("s_09851d10");

CSGSActiveHMIStub::CSGSActiveHMIStub()
    : CHBStubBase(textSGSActiveHMI, 8)
{
}
