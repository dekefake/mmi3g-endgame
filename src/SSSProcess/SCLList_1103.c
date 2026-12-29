/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int internStarRec_PAL_calloc();
int ConfigMgr_GetValueString();
int StarRec_PAL_memcpy();

int SCLList_1103(int a0, int a1) __asm__("FUN_08090ca8");

int SCLList_1103(int a0, int a1)
{
    int fr[2];
    int t3, t5, t9;
    t9 = 0;
    F((int)fr, 0, int) = 0;
    F((int)fr, 4, int) = 0;
    if (a0 == 0 || a1 == 0)
        t9 = 1;
    else {
        t3 = ConfigMgr_GetValueString(a0, (int)"SAOP", (int)"AmxIdleName", ((int)fr + 4), (int)fr);
        if (t3 != 0)
            t9 = 7;
        else {
            t5 = internStarRec_PAL_calloc((F((int)fr, 0, int) + 1), 1);
            F(a1, 0, int) = t5;
            if (t5 == 0)
                t9 = 2;
            else
                StarRec_PAL_memcpy(t5, F((int)fr, 4, int), F((int)fr, 0, int));
        }
    }
    return t9;
}
