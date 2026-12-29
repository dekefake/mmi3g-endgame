/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CBTSingleton=0x0993a6cc _ZN20CSGBluetoothListenerC2Ev=0x08fb3d80 _ZN12CBTSingletonC1Ev=0x08f8897c */

#pragma interface

class CSGBluetoothListener {
public:
    CSGBluetoothListener();
    virtual ~CSGBluetoothListener();
};

class CBTSingleton : public CSGBluetoothListener {
public:
    CBTSingleton();
    virtual ~CBTSingleton();
};

CBTSingleton::CBTSingleton()
{
}
