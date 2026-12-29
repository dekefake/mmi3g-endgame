/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicbluetoothapi {
public:
    const char *getName() const __asm__("FUN_092296f0");
};

extern const char textBluetooth[] __asm__("s_099e7e68");

const char *Ctemicbluetoothapi::getName() const
{
    return textBluetooth;
}
