/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_MCR0002[] __asm__("s_098763cc");
extern const char s_Text30032004[] __asm__("s_098763d4");

const char *getMCR0002() __asm__("FUN_08e8a0cc");
const char *getText30032004() __asm__("FUN_08e8a0e0");

const char *getMCR0002()
{
    return s_MCR0002;
}

const char *getText30032004()
{
    return s_Text30032004;
}
