/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CWorkerThreadThreadLocal=0x09806374 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN24CWorkerThreadThreadLocalC1Ev=0x08c78420 */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CWorkerThreadThreadLocal : public CHBThreadLocalBase {
public:
    CWorkerThreadThreadLocal();
    virtual ~CWorkerThreadThreadLocal();
};

CWorkerThreadThreadLocal::CWorkerThreadThreadLocal()
{
}
