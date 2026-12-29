/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CAdbStateStub=0x099d1750 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CAdbStateStubC2Ev=0x09121794 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CAdbStateStub : public CHBStubBase {
public:
    CAdbStateStub();
    virtual ~CAdbStateStub();
};

extern const char textSPAdbEngineering[] __asm__("s_099d1778");

CAdbStateStub::CAdbStateStub()
    : CHBStubBase(textSPAdbEngineering, 2)
{
}
