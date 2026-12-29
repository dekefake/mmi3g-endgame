/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strlen();
int StarRec_PAL_strncmp();

int Prompt_723(int a0) __asm__("FUN_080654d0");

int Prompt_723(int a0)
{
    int t1, t2;
    if (a0 == 0) {
        t2 = 0;
        return t2;
    }
    t1 = StarRec_PAL_strncmp(a0, (int)"@voice:", 7);
    if (t1 != 0) {
        t2 = 0;
        return t2;
    }
    t2 = (a0 + 7);
    return t2;
}

int Prompt_724(int a0) __asm__("FUN_08065504");

int Prompt_724(int a0)
{
    int t1, t2, t4;
    if (a0 == 0) {
        t4 = 0;
        return t4;
    }
    t1 = StarRec_PAL_strncmp(a0, (int)"@text:", 6);
    if (t1 != 0) {
        t2 = StarRec_PAL_strncmp(a0, (int)"@list:", 6);
        if (t2 != 0) {
            t4 = 0;
            return t4;
        }
    }
    t4 = (a0 + 6);
    return t4;
}

int Prompt_725(int a0) __asm__("FUN_0806554c");

int Prompt_725(int a0)
{
    int t1, t4;
    if (a0 == 0) {
        t4 = 0;
        return t4;
    }
    t1 = StarRec_PAL_strlen();
    if (F((t1 + a0), -4, char) != 46) {
        t4 = 0;
        return t4;
    }
    if (F((t1 + a0), -3, char) != 118) {
        t4 = 0;
        return t4;
    }
    if (F((t1 + a0), -2, char) == 101 && F((t1 + a0), -1, char) == 112) {
        t4 = 1;
        return t4;
    }
    t4 = 0;
    return t4;
}

int Prompt_726(int a0) __asm__("FUN_080655a0");

int Prompt_726(int a0)
{
    int t1, t4;
    if (a0 == 0) {
        t4 = 0;
        return t4;
    }
    t1 = StarRec_PAL_strlen();
    if (F((t1 + a0), -4, char) != 46) {
        t4 = 0;
        return t4;
    }
    if (F((t1 + a0), -3, char) != 116) {
        t4 = 0;
        return t4;
    }
    if (F((t1 + a0), -2, char) == 101 && F((t1 + a0), -1, char) == 112) {
        t4 = 1;
        return t4;
    }
    t4 = 0;
    return t4;
}
