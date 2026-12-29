/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CWaveJobIndexMapEventReceiver=0x095557d4 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN29CWaveJobIndexMapEventReceiverC1Ev=0x08548664 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CWaveJobIndexMapEventReceiver : public CHBEventReceiver {
public:
    CWaveJobIndexMapEventReceiver();
    virtual ~CWaveJobIndexMapEventReceiver();
};

CWaveJobIndexMapEventReceiver::CWaveJobIndexMapEventReceiver()
{
}
