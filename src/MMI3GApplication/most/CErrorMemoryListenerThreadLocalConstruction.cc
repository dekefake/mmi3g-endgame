/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CErrorMemoryListenerThreadLocal=0x093d4d3c _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN31CErrorMemoryListenerThreadLocalD1Ev=0x08072150 _ZN31CErrorMemoryListenerThreadLocalD0Ev=0x08072200 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CErrorMemoryListenerThreadLocal : public CHBThreadLocalBase {
public:
    virtual ~CErrorMemoryListenerThreadLocal();
};

CErrorMemoryListenerThreadLocal::~CErrorMemoryListenerThreadLocal()
{
}
