/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int GCFStruct_GetString();
int GCFStruct_GetIdentifier();
int FUN_0809ae5c();

int SAIPSrc_1277(int a0, int a1) __asm__("FUN_0809b368");

int SAIPSrc_1277(int a0, int a1)
{
    int fr[2];
    int t3, t4, t7, t8;
    F((int)fr, 4, int) = 0;
    F((int)fr, 0, int) = 0;
    if (!(((a0 == 0) | (a1 == 0)) == 0)) {
        t8 = 3;
        goto L4;
    }
    t3 = GCFStruct_GetIdentifier(a1, (int)"event_trigger", (int)fr);
    if (!(t3 == 0)) {
        t8 = 3;
        goto L4;
    }
    t4 = GCFStruct_GetString(a1, (int)"evnt_dest_addr", ((int)fr + 4));
    if (!(t4 == 0)) {
        t8 = 3;
        goto L4;
    }
    t7 = FUN_0809ae5c(a0, F((int)fr, 0, int), F((int)fr, 4, int));
    t8 = t7;
L4:
    return t8;
}
