/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CAmpLCTimerListener=0x09498370 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN19CAmpLCTimerListenerD1Ev=0x0836fe3c _ZN19CAmpLCTimerListenerD0Ev=0x0836fe10 _ZdlPv=0x0807e414 */

#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
};

class CAmpLCTimerListener : public CHBTimerListener {
public:
    virtual ~CAmpLCTimerListener();
};

CAmpLCTimerListener::~CAmpLCTimerListener()
{
}
