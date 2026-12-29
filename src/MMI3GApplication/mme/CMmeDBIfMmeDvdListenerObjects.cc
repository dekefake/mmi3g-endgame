/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMmeDBIfMmeDvdListener=0x094f98d8 _ZN15CMmeDvdListenerC2Ev=0x08456734 _ZN22CMmeDBIfMmeDvdListenerC1Ev=0x083d79dc */

#pragma interface

class CMmeDvdListener {
public:
    CMmeDvdListener();
    virtual ~CMmeDvdListener();
};

class CMmeDBIfMmeDvdListener : public CMmeDvdListener {
public:
    CMmeDBIfMmeDvdListener();
    virtual ~CMmeDBIfMmeDvdListener();
};

CMmeDBIfMmeDvdListener::CMmeDBIfMmeDvdListener()
{
}
