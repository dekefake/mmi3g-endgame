/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

extern SData g_data __asm__("d_093d4434");

int hbThreadName(int, SData *) __asm__("FUN_0806b324");
int hbThreadName2(int threadId) __asm__("FUN_0806b380");

int hbThreadName2(int threadId)
{
    return hbThreadName(threadId, &g_data);
}
