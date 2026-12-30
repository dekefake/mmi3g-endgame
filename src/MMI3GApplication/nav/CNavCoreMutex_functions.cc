/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_value __asm__("d_09a5bee4");
extern int g_value2 __asm__("d_09a5bee0");

int putArea(int, int, int) __asm__("FUN_08ec1e9c");
void signalInvalidArea() __asm__("FUN_08ec2084");
int loadLayerGroup(int, int, int) __asm__("FUN_08eafea4");
int startBinaryScout(int start, int destination) __asm__("FUN_08ec89e4");

void signalInvalidArea()
{
    putArea(-1, -1, 0);
}

int startBinaryScout(int start, int destination)
{
    g_value = start;
    g_value2 = destination;
    int result = loadLayerGroup(-1, 4, 0);
    g_value = 0;
    g_value2 = 0;
    return result;
}
