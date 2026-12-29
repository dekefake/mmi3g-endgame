/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorConsole {
public:
    CSensorConsole *text() __asm__("FUN_09377ca0");
};

CSensorConsole *CSensorConsole::text()
{
    return this;
}
