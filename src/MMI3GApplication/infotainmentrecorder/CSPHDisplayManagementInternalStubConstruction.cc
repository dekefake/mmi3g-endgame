/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CSPHDisplayManagementInternalStub=0x096a54a0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN33CSPHDisplayManagementInternalStubC2Ev=0x088d2690 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHDisplayManagementInternalStub : public CHBStubBase {
public:
    CSPHDisplayManagementInternalStub();
    virtual ~CSPHDisplayManagementInternalStub();
};

extern const char textSPHDisplayMgmtInternalCtrl[] __asm__("s_096a54c8");

CSPHDisplayManagementInternalStub::CSPHDisplayManagementInternalStub()
    : CHBStubBase(textSPHDisplayMgmtInternalCtrl, 2)
{
}
