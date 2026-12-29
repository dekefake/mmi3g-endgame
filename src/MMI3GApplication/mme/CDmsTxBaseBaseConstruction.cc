/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDmsTxBaseBase=0x09625628 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN14CDmsTxBaseBaseD1Ev=0x087cce20 _ZN14CDmsTxBaseBaseD0Ev=0x087cce50 _ZdlPv=0x0807e414 */

#pragma interface

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CDmsTxBaseBase : public CHBDmsSqlClientListener {
public:
    virtual ~CDmsTxBaseBase();
    void release() __asm__("FUN_087936c0");
};

CDmsTxBaseBase::~CDmsTxBaseBase()
{
    release();
}
