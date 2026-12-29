/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09154ae8");
};

extern CCarService g_CCarService __asm__("d_09cfe6e0");
int forwardCCarService(void *unused, int b, int c, int d) __asm__("FUN_08862fa0");
int forwardCCarService(void *unused, int b, int c, int d)
{
    return g_CCarService.invoke(b, c, d);
}
