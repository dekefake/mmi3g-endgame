/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void callA(char *o, int id, int start) __asm__("FUN_091419d0");
void callB(char *o, int id, int start) __asm__("FUN_09122a70");
void callC(char *o, int id, int start) __asm__("FUN_0919e278");
void callD(char *o, int id, int start) __asm__("FUN_091b52e8");

void f08836898(char *a) __asm__("FUN_08836898");
void f08836898(char * const a)
{
    callA(a, 0xc0000001, 0);
    callA(a, 0xc0000002, 0);
    callA(a, 0xc0000003, 0);
    callA(a, 0xc0000004, 0);
    callA(a, 0xc0000006, 0);
    callA(a, 0xc0000005, 0);
    callB(a + 56, 0xc0000004, 0);
    callC(a + 84, 0xc0000002, 0);
    callC(a + 84, 0xc0000000, 0);
    callC(a + 84, 0xc0000001, 0);
    callB(a + 56, 0x80000007, 0);
    callD(a + 28, 0xc0000002, 0);
    callD(a + 28, 0xc0000003, 0);
    callB(a + 56, 0xc0000000, 0);
    char *s = a + 0xfc;
    *(int *)(s + 20) = 0;
    *(int *)(s + 24) = 0;
    *(int *)(s + 32) = 0;
    *(int *)(s + 36) = 0;
    *(long long *)(s + 40) = 0;
    *(int *)(s + 28) = 50;
}
