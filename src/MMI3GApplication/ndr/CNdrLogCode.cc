/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern short g_ndrLogCode __asm__("d_09a5c470");

class CNdrLog {
public:
    static void setCode(int code, int offset) __asm__("FUN_08f57148");
};

void CNdrLog::setCode(int code, int offset)
{
    g_ndrLogCode = (short)(offset + code);
}
