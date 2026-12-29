/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcBuilderListener=0x093e2cbc _ZN19CTmcBuilderListenerD1Ev=0x080d4378 _ZN19CTmcBuilderListenerD0Ev=0x080d4390 _ZdlPv=0x0807e414 _ZTV15CTmcStorageBase=0x093e2d70 _ZN15CTmcStorageBaseD1Ev=0x080d45ec _ZN15CTmcStorageBaseD0Ev=0x080d4604 */

#pragma interface

class CTmcBuilderListener {
public:
    virtual ~CTmcBuilderListener();
};

class CTmcStorageBase {
public:
    virtual ~CTmcStorageBase();
};

CTmcBuilderListener::~CTmcBuilderListener()
{
}

CTmcStorageBase::~CTmcStorageBase()
{
}
