/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEngService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08084da2");
};

extern CEngService g_CEngService __asm__("d_09cdf968");
int forwardCEngService(void *unused, int b, int c, int d) __asm__("FUN_0852e704");
int forwardCEngService(void *unused, int b, int c, int d)
{
    return g_CEngService.invoke(b, c, d);
}
