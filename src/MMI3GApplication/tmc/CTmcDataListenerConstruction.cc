/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTmcDataListener=0x093e2408 _ZN16CTmcDataListenerD2Ev=0x080d2f20 */

#pragma interface

class CTmcDataListener {
public:
    virtual ~CTmcDataListener();
};

CTmcDataListener::~CTmcDataListener()
{
}
