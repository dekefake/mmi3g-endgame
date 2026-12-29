/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CMmeDBIfMmeDvdListener=0x094f98d8 _ZN15CMmeDvdListenerD2Ev=0x08456758 _ZN22CMmeDBIfMmeDvdListenerD1Ev=0x083d7a00 _ZN22CMmeDBIfMmeDvdListenerD0Ev=0x083d7a20 _ZdlPv=0x0807e414 */

#pragma interface

class CMmeDvdListener {
public:
    virtual ~CMmeDvdListener();
};

class CMmeDBIfMmeDvdListener : public CMmeDvdListener {
public:
    virtual ~CMmeDBIfMmeDvdListener();
};

CMmeDBIfMmeDvdListener::~CMmeDBIfMmeDvdListener()
{
}
