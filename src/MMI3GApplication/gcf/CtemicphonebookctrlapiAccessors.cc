/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicphonebookctrlapi {
public:
    const char *name() __asm__("FUN_0922fcdc");
};

extern const char textMostPhonebookCtrl[] __asm__("s_099e9ff4");

const char *Ctemicphonebookctrlapi::name()
{
    return textMostPhonebookCtrl;
}
