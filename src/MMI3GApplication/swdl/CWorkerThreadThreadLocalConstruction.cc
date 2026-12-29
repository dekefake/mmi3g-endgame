/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CWorkerThreadThreadLocal=0x09806374 _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN24CWorkerThreadThreadLocalD1Ev=0x08c78444 _ZN24CWorkerThreadThreadLocalD0Ev=0x08c784f4 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CWorkerThreadThreadLocal : public CHBThreadLocalBase {
public:
    virtual ~CWorkerThreadThreadLocal();
};

CWorkerThreadThreadLocal::~CWorkerThreadThreadLocal()
{
}
