/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int FUN_0809466c();
int FUN_0809b258();
int FUN_0809b368();

int SAIP_AddEvent(int a0, int a1) __asm__("FUN_080989a4");

int SAIP_AddEvent(int a0, int a1)
{
    int t2, t4;
    t4 = 5;
    if (a0 != 0) {
        t4 = 4;
        if (a1 != 0) {
            t2 = FUN_0809b258(F(a0, 180, int), a1);
            t4 = t2;
            if (t2 != 1) {
                FUN_0809466c(a0, (int)"SAIP_AddEvent: SAIPEvent_AddElem() failed.");
                t4 = t2;
            }
        }
    }
    return t4;
}

int SAIP_RemoveEvent(int a0, int a1) __asm__("FUN_080989f0");

int SAIP_RemoveEvent(int a0, int a1)
{
    int t2, t4;
    t4 = 5;
    if (a0 != 0) {
        t4 = 4;
        if (a1 != 0) {
            t2 = FUN_0809b368(F(a0, 180, int), a1);
            t4 = t2;
            if (t2 != 1) {
                FUN_0809466c(a0, (int)"SAIP_RemoveEvent: SAIPEvent_RemoveElem() failed.");
                t4 = t2;
            }
        }
    }
    return t4;
}
