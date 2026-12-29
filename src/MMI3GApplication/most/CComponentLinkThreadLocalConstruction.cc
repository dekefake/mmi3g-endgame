/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CComponentLinkThreadLocal=0x093d4e88 _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN25CComponentLinkThreadLocalD1Ev=0x08073608 _ZN25CComponentLinkThreadLocalD0Ev=0x080736dc _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CComponentLinkThreadLocal : public CHBThreadLocalBase {
public:
    virtual ~CComponentLinkThreadLocal();
};

CComponentLinkThreadLocal::~CComponentLinkThreadLocal()
{
}
