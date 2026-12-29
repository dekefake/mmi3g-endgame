/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavCoreWorkerThreadThreadLocal=0x09875f50 _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN31CNavCoreWorkerThreadThreadLocalD1Ev=0x08e88bfc _ZN31CNavCoreWorkerThreadThreadLocalD0Ev=0x08e88d50 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CNavCoreWorkerThreadThreadLocal : public CHBThreadLocalBase {
public:
    virtual ~CNavCoreWorkerThreadThreadLocal();
};

CNavCoreWorkerThreadThreadLocal::~CNavCoreWorkerThreadThreadLocal()
{
}
