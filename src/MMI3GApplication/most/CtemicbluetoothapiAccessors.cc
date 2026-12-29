/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class StemicbluetoothapiTable;

class Ctemicbluetoothapi {
public:
    const StemicbluetoothapiTable *vf0c() const __asm__("FUN_092296dc");
};

extern const StemicbluetoothapiTable stemicbluetoothapiTableObject __asm__("d_09a5d16c");

const StemicbluetoothapiTable *Ctemicbluetoothapi::vf0c() const
{
    return &stemicbluetoothapiTableObject;
}
