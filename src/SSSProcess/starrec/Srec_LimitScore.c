/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int Srec_LimitScore(int score) __asm__("FUN_0810dc28");

int Srec_LimitScore(int score)
{
    if (score <= 4094)
        return score;
    return 65536;
}
