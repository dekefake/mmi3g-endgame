/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CComponentLinkThreadLocal=0x093d4e88 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN25CComponentLinkThreadLocalC1Ev=0x0807288c */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CComponentLinkThreadLocal : public CHBThreadLocalBase {
public:
    CComponentLinkThreadLocal();
    virtual ~CComponentLinkThreadLocal();
};

CComponentLinkThreadLocal::CComponentLinkThreadLocal()
{
}
