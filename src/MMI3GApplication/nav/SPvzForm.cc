/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPvzForm {
public:
    SPvzForm *self() __asm__("FUN_082ccc94");
};

SPvzForm *SPvzForm::self()
{
    return this;
}

const char *textOf(char *text) __asm__("FUN_082ccca4");

const char *textOf(char *text)
{
    return (const char *)text;
}
