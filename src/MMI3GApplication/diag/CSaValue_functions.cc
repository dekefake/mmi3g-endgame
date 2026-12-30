/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_hBServicesCpp[] __asm__("s_093d4b10");
extern const char s_notImplemented[] __asm__("s_093d4b20");

int hbFatal(int, const char *, const char *) __asm__("FUN_0807eea8");
int hbNotSupported() __asm__("FUN_08070064");

int hbNotSupported()
{
    return hbFatal(284, s_hBServicesCpp, s_notImplemented);
}
