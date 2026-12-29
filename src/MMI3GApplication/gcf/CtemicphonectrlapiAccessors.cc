/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicphonectrlapi {
public:
    const char *name() __asm__("FUN_09232ee0");
};

extern const char textMostPhoneCtrl[] __asm__("s_099ec7e0");

const char *Ctemicphonectrlapi::name()
{
    return textMostPhoneCtrl;
}
