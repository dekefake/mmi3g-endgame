/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPBluetoothFactory=0x0958bbcc _ZN26CDTCPAudioClientBaseObjectD2Ev=0x08f81798 _ZN18CPBluetoothFactoryD1Ev=0x085d12c0 _ZN18CPBluetoothFactoryD0Ev=0x085d12f0 _ZdlPv=0x0807e414 */

#pragma interface

class CDTCPAudioClientBaseObject {
public:
    virtual ~CDTCPAudioClientBaseObject();
};

class CPBluetoothFactory : public CDTCPAudioClientBaseObject {
public:
    virtual ~CPBluetoothFactory();
    void release() __asm__("FUN_085d1274");
};

CPBluetoothFactory::~CPBluetoothFactory()
{
    release();
}
