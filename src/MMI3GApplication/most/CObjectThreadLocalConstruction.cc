/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CObjectThreadLocal=0x093d515c _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN18CObjectThreadLocalD1Ev=0x08075638 _ZN18CObjectThreadLocalD0Ev=0x08075658 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CObjectThreadLocal : public CHBThreadLocalBase {
public:
    virtual ~CObjectThreadLocal();
};

CObjectThreadLocal::~CObjectThreadLocal()
{
}
