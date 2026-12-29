/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CDtcServiceStub=0x099d6574 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN15CDtcServiceStubC2Ev=0x0917cc94 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDtcServiceStub : public CHBStubBase {
public:
    CDtcServiceStub();
    virtual ~CDtcServiceStub();
};

extern const char textSPHDtcCollector[] __asm__("s_099d6594");

CDtcServiceStub::CDtcServiceStub()
    : CHBStubBase(textSPHDtcCollector, 0)
{
}
