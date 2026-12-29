/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;

extern SData g_data __asm__("d_09a32f08");
extern const char s_init[] __asm__("s_09467250");
extern const char s_initOnce[] __asm__("s_09467258");
extern const char s_clearForNewTrip[] __asm__("s_09467264");

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
void initLogger(int) __asm__("FUN_082c0144");
int isLogging(int, int) __asm__("FUN_082c01c0");
int restartMost(int port) __asm__("FUN_082c01f4");
int startMost(int port) __asm__("FUN_082c0234");
int openMost(int port) __asm__("FUN_082c0274");

int restartMost(int port)
{
    rgTrace(&g_data, s_init);
    initLogger(1);
    return isLogging(port, 0);
}

int startMost(int port)
{
    rgTrace(&g_data, s_initOnce);
    initLogger(1);
    return isLogging(port, 1);
}

int openMost(int port)
{
    rgTrace(&g_data, s_clearForNewTrip);
    return isLogging(port, 2);
}
