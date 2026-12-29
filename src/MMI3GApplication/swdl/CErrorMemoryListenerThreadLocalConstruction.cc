/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CErrorMemoryListenerThreadLocal=0x093d4d3c _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN31CErrorMemoryListenerThreadLocalC1Ev=0x0807145c */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CErrorMemoryListenerThreadLocal : public CHBThreadLocalBase {
public:
    CErrorMemoryListenerThreadLocal();
    virtual ~CErrorMemoryListenerThreadLocal();
};

CErrorMemoryListenerThreadLocal::CErrorMemoryListenerThreadLocal()
{
}
