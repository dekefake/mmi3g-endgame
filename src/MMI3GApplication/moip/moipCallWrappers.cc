/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08181d70");
};

extern CMoipService g_CMoipService __asm__("d_09a758ec");
int forwardCMoipService(void *unused, int b, int c, int d) __asm__("FUN_08181df0");
class CMoipService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08182208");
};

extern CMoipService_2 g_CMoipService_2 __asm__("d_09a7592c");
int forwardCMoipService_2(void *unused, int b, int c, int d) __asm__("FUN_08182270");
int forwardCMoipService(void *unused, int b, int c, int d)
{
    return g_CMoipService.invoke(b, c, d);
}

int forwardCMoipService_2(void *unused, int b, int c, int d)
{
    return g_CMoipService_2.invoke(b, c, d);
}
