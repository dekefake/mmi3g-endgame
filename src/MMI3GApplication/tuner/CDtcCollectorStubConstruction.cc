/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CDtcCollectorStub=0x099d8054 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CDtcCollectorStubC2Ev=0x091963a4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CDtcCollectorStub : public CHBStubBase {
public:
    CDtcCollectorStub();
    virtual ~CDtcCollectorStub();
};

extern const char textSPHNetworkMasterDtcCollector[] __asm__("s_099d8074");

CDtcCollectorStub::CDtcCollectorStub()
    : CHBStubBase(textSPHNetworkMasterDtcCollector, 0)
{
}
