/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicbluetoothdiagnoseapi {
public:
    const char *name() __asm__("FUN_0922c890");
};

extern const char textBluetoothDiagnose[] __asm__("s_099e8b28");

const char *Ctemicbluetoothdiagnoseapi::name()
{
    return textBluetoothDiagnose;
}
