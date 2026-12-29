/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CNavCoreWorkerThreadThreadLocal=0x09875f50 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN31CNavCoreWorkerThreadThreadLocalC1Ev=0x08e88730 */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CNavCoreWorkerThreadThreadLocal : public CHBThreadLocalBase {
public:
    CNavCoreWorkerThreadThreadLocal();
    virtual ~CNavCoreWorkerThreadThreadLocal();
};

CNavCoreWorkerThreadThreadLocal::CNavCoreWorkerThreadThreadLocal()
{
}
