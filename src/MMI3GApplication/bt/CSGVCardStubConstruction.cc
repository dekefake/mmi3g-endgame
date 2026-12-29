/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CSGVCardStub=0x0953c688 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CSGVCardStubC1Ev=0x084cc218 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGVCardStub : public CHBStubBase {
public:
    CSGVCardStub();
    virtual ~CSGVCardStub();
};

extern const char textSGVCard[] __asm__("s_0953c6cc");

CSGVCardStub::CSGVCardStub()
    : CHBStubBase(textSGVCard, 9)
{
}
