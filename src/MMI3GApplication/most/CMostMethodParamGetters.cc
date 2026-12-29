/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
char *MostParamGetGet1(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail1() __asm__("FUN_08c57b9c");
int MostParamGetFunc1(void *a, void *b) __asm__("FUN_0818c190");
int MostParamGetFunc1(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet1(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 84))(p);
    return MostParamGetFail1();
}

char *MostParamGetGet2(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail2() __asm__("FUN_0809be18");
int MostParamGetFunc2(void *a, void *b) __asm__("FUN_0818c6d4");
int MostParamGetFunc2(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet2(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail2();
}

char *MostParamGetGet3(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail3() __asm__("FUN_0809be18");
int MostParamGetFunc3(void *a, void *b) __asm__("FUN_0818cbb0");
int MostParamGetFunc3(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet3(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail3();
}

char *MostParamGetGet4(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail4() __asm__("FUN_0809be18");
int MostParamGetFunc4(void *a, void *b) __asm__("FUN_0818d890");
int MostParamGetFunc4(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet4(a, b, 2, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail4();
}

char *MostParamGetGet5(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail5() __asm__("FUN_08c57b9c");
int MostParamGetFunc5(void *a, void *b) __asm__("FUN_0818df40");
int MostParamGetFunc5(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet5(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 84))(p);
    return MostParamGetFail5();
}

char *MostParamGetGet6(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail6() __asm__("FUN_08c57b9c");
int MostParamGetFunc6(void *a, void *b) __asm__("FUN_0818df8c");
int MostParamGetFunc6(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet6(a, b, 1, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 84))(p);
    return MostParamGetFail6();
}

char *MostParamGetGet7(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail7() __asm__("FUN_0809be18");
int MostParamGetFunc7(void *a, void *b) __asm__("FUN_0818e518");
int MostParamGetFunc7(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet7(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail7();
}

char *MostParamGetGet8(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail8() __asm__("FUN_0809be18");
int MostParamGetFunc8(void *a, void *b) __asm__("FUN_0819764c");
int MostParamGetFunc8(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet8(a, b, 1, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail8();
}

char *MostParamGetGet9(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail9() __asm__("FUN_0809be18");
int MostParamGetFunc9(void *a, void *b) __asm__("FUN_08198388");
int MostParamGetFunc9(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet9(a, b, 5, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail9();
}

char *MostParamGetGet10(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail10() __asm__("FUN_08c57b9c");
int MostParamGetFunc10(void *a, void *b) __asm__("FUN_081a0fa8");
int MostParamGetFunc10(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet10(a, b, 0, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 84))(p);
    return MostParamGetFail10();
}

char *MostParamGetGet11(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail11() __asm__("FUN_0809be18");
int MostParamGetFunc11(void *a, void *b) __asm__("FUN_081a1a2c");
int MostParamGetFunc11(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet11(a, b, 2, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail11();
}

char *MostParamGetGet12(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail12() __asm__("FUN_0809be18");
int MostParamGetFunc12(void *a, void *b) __asm__("FUN_081a3524");
int MostParamGetFunc12(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet12(a, b, 1, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail12();
}

char *MostParamGetGet13(void *, void *, int, int, int *) __asm__("FUN_08c65998");
int MostParamGetFail13() __asm__("FUN_0809be18");
int MostParamGetFunc13(void *a, void *b) __asm__("FUN_081fa008");
int MostParamGetFunc13(void *a, void *b)
{
    int ok = 0;
    char *p = MostParamGetGet13(a, b, 1, 13, &ok);
    if (p && ok)
        return (*(int (**)(char *))(*(char **)p + 88))(p);
    return MostParamGetFail13();
}
