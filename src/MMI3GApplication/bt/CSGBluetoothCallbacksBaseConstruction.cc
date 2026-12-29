/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSGBluetoothCallbacksBase=0x09523700 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSGBluetoothCallbacksBaseC2Ev=0x08489330 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSGBluetoothCallbacksBase : public CHBStubBase {
public:
    CSGBluetoothCallbacksBase();
    virtual ~CSGBluetoothCallbacksBase();
};

extern const char textSGBluetoothDevice[] __asm__("s_0952379c");

CSGBluetoothCallbacksBase::CSGBluetoothCallbacksBase()
    : CHBStubBase(textSGBluetoothDevice, 24)
{
}
