/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_DevIpcCh[] __asm__("s_099e3b00");

const char *getDevIpcCh() __asm__("FUN_092176c4");

const char *getDevIpcCh()
{
    return s_DevIpcCh;
}
