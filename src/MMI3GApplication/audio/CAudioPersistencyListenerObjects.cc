/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CAudioPersistencyListener=0x09496784 _ZN25CAudioPersistencyListenerD1Ev=0x08368a98 _ZN25CAudioPersistencyListenerD0Ev=0x08368ab0 _ZdlPv=0x0807e414 _ZN25CAudioPersistencyListenerD2Ev=0x08368a80 */

#pragma interface

class CAudioPersistencyListener {
public:
    virtual ~CAudioPersistencyListener();
};

CAudioPersistencyListener::~CAudioPersistencyListener()
{
}
