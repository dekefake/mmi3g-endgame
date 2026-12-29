/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int stepATmc(int a, int b, int c, int d) __asm__("FUN_08256adc");
int stepBTmc(int v) __asm__("FUN_0825655c");
int chainTmc(int a, int b, int c, int d) __asm__("FUN_08256cf0");
int stepBTmc_2(int v) __asm__("FUN_08256a74");
int chainTmc_2(int a, int b, int c, int d) __asm__("FUN_08256e14");
int stepBTmc_3(int v) __asm__("FUN_08257acc");
int chainTmc_3(int a, int b, int c, int d) __asm__("FUN_08257b64");
int stepBTmc_4(int v) __asm__("FUN_08257988");
int chainTmc_4(int a, int b, int c, int d) __asm__("FUN_08257be0");
int stepATmc_2(int a, int b, int c, int d) __asm__("FUN_08258c3c");
int stepBTmc_5(int v) __asm__("FUN_0825a324");
int chainTmc_5(int a, int b, int c, int d) __asm__("FUN_08258ca0");
int stepBTmc_6(int v) __asm__("FUN_0825a514");
int chainTmc_6(int a, int b, int c, int d) __asm__("FUN_08258ed0");
int stepATmc_3(int a, int b, int c, int d) __asm__("FUN_08260bf8");
int stepBTmc_7(int v) __asm__("FUN_08260d34");
int chainTmc_7(int a, int b, int c, int d) __asm__("FUN_08260c2c");
int stepATmc_4(int a, int b, int c, int d) __asm__("FUN_0826ec1c");
int stepBTmc_8(int v) __asm__("FUN_0826ed04");
int chainTmc_8(int a, int b, int c, int d) __asm__("FUN_08261e74");
int stepBTmc_9(int v) __asm__("FUN_0826eb68");
int chainTmc_9(int a, int b, int c, int d) __asm__("FUN_08261e94");
int stepATmc_5(int a, int b, int c, int d) __asm__("FUN_08267cfc");
int stepBTmc_10(int v) __asm__("FUN_08267eb4");
int chainTmc_10(int a, int b, int c, int d) __asm__("FUN_08267fd4");
int stepBTmc_11(int v) __asm__("FUN_08267ff4");
int chainTmc_11(int a, int b, int c, int d) __asm__("FUN_08268020");
int stepBTmc_12(int v) __asm__("FUN_082680b4");
int chainTmc_12(int a, int b, int c, int d) __asm__("FUN_082680e0");
int chainTmc(int a, int b, int c, int d)
{
    return stepBTmc(stepATmc(a, b, c, d));
}

int chainTmc_2(int a, int b, int c, int d)
{
    return stepBTmc_2(stepATmc(a, b, c, d));
}

int chainTmc_3(int a, int b, int c, int d)
{
    return stepBTmc_3(stepATmc(a, b, c, d));
}

int chainTmc_4(int a, int b, int c, int d)
{
    return stepBTmc_4(stepATmc(a, b, c, d));
}

int chainTmc_5(int a, int b, int c, int d)
{
    return stepBTmc_5(stepATmc_2(a, b, c, d));
}

int chainTmc_6(int a, int b, int c, int d)
{
    return stepBTmc_6(stepATmc_2(a, b, c, d));
}

int chainTmc_7(int a, int b, int c, int d)
{
    return stepBTmc_7(stepATmc_3(a, b, c, d));
}

int chainTmc_8(int a, int b, int c, int d)
{
    return stepBTmc_8(stepATmc_4(a, b, c, d));
}

int chainTmc_9(int a, int b, int c, int d)
{
    return stepBTmc_9(stepATmc_4(a, b, c, d));
}

int chainTmc_10(int a, int b, int c, int d)
{
    return stepBTmc_10(stepATmc_5(a, b, c, d));
}

int chainTmc_11(int a, int b, int c, int d)
{
    return stepBTmc_11(stepATmc_5(a, b, c, d));
}

int chainTmc_12(int a, int b, int c, int d)
{
    return stepBTmc_12(stepATmc_5(a, b, c, d));
}
