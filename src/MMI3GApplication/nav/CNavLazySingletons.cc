/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
extern char guard08235994 __asm__("d_09bde154");
extern void *gNavSingletonInst1 __asm__("d_09bde1f4");
void *NavSingletonMake1() __asm__("FUN_08234938");
int use08235994(void *, int) __asm__("FUN_082349dc");
int NavSingletonFunc1(int a) __asm__("FUN_08235994");
int NavSingletonFunc1(int a)
{
    if (!guard08235994) {
        gNavSingletonInst1 = NavSingletonMake1();
        guard08235994 = 1;
    }
    return use08235994(gNavSingletonInst1, a);
}

extern char guard082359dc __asm__("d_09bde15c");
extern void *gNavSingletonInst2 __asm__("d_09bde1f8");
void *NavSingletonMake2() __asm__("FUN_08234938");
int use082359dc(void *, int) __asm__("FUN_08234ab0");
int NavSingletonFunc2(int a) __asm__("FUN_082359dc");
int NavSingletonFunc2(int a)
{
    if (!guard082359dc) {
        gNavSingletonInst2 = NavSingletonMake2();
        guard082359dc = 1;
    }
    return use082359dc(gNavSingletonInst2, a);
}

extern char guard08235a24 __asm__("d_09bde164");
extern void *gNavSingletonInst3 __asm__("d_09bde1fc");
void *NavSingletonMake3() __asm__("FUN_08234938");
int use08235a24(void *, int) __asm__("FUN_08234b84");
int NavSingletonFunc3(int a) __asm__("FUN_08235a24");
int NavSingletonFunc3(int a)
{
    if (!guard08235a24) {
        gNavSingletonInst3 = NavSingletonMake3();
        guard08235a24 = 1;
    }
    return use08235a24(gNavSingletonInst3, a);
}

extern char guard08235a6c __asm__("d_09bde16c");
extern void *gNavSingletonInst4 __asm__("d_09bde200");
void *NavSingletonMake4() __asm__("FUN_08234938");
int use08235a6c(void *, int) __asm__("FUN_08234c58");
int NavSingletonFunc4(int a) __asm__("FUN_08235a6c");
int NavSingletonFunc4(int a)
{
    if (!guard08235a6c) {
        gNavSingletonInst4 = NavSingletonMake4();
        guard08235a6c = 1;
    }
    return use08235a6c(gNavSingletonInst4, a);
}

extern char guard08235ab4 __asm__("d_09bde174");
extern void *gNavSingletonInst5 __asm__("d_09bde204");
void *NavSingletonMake5() __asm__("FUN_08234938");
int use08235ab4(void *, int) __asm__("FUN_08234d64");
int NavSingletonFunc5(int a) __asm__("FUN_08235ab4");
int NavSingletonFunc5(int a)
{
    if (!guard08235ab4) {
        gNavSingletonInst5 = NavSingletonMake5();
        guard08235ab4 = 1;
    }
    return use08235ab4(gNavSingletonInst5, a);
}

extern char guard08235afc __asm__("d_09bde17c");
extern void *gNavSingletonInst6 __asm__("d_09bde208");
void *NavSingletonMake6() __asm__("FUN_08234938");
int use08235afc(void *, int) __asm__("FUN_08234e70");
int NavSingletonFunc6(int a) __asm__("FUN_08235afc");
int NavSingletonFunc6(int a)
{
    if (!guard08235afc) {
        gNavSingletonInst6 = NavSingletonMake6();
        guard08235afc = 1;
    }
    return use08235afc(gNavSingletonInst6, a);
}

extern char guard08235b44 __asm__("d_09bde184");
extern void *gNavSingletonInst7 __asm__("d_09bde20c");
void *NavSingletonMake7() __asm__("FUN_08234938");
int use08235b44(void *, int) __asm__("FUN_08234f7c");
int NavSingletonFunc7(int a) __asm__("FUN_08235b44");
int NavSingletonFunc7(int a)
{
    if (!guard08235b44) {
        gNavSingletonInst7 = NavSingletonMake7();
        guard08235b44 = 1;
    }
    return use08235b44(gNavSingletonInst7, a);
}

extern char guard08235b8c __asm__("d_09bde18c");
extern void *gNavSingletonInst8 __asm__("d_09bde210");
void *NavSingletonMake8() __asm__("FUN_08234938");
int use08235b8c(void *, int) __asm__("FUN_08235088");
int NavSingletonFunc8(int a) __asm__("FUN_08235b8c");
int NavSingletonFunc8(int a)
{
    if (!guard08235b8c) {
        gNavSingletonInst8 = NavSingletonMake8();
        guard08235b8c = 1;
    }
    return use08235b8c(gNavSingletonInst8, a);
}

extern char guard08235c74 __asm__("d_09bde1a4");
extern void *gNavSingletonInst9 __asm__("d_09bde21c");
void *NavSingletonMake9() __asm__("FUN_08234938");
int use08235c74(void *, int) __asm__("FUN_082355e8");
int NavSingletonFunc9(int a) __asm__("FUN_08235c74");
int NavSingletonFunc9(int a)
{
    if (!guard08235c74) {
        gNavSingletonInst9 = NavSingletonMake9();
        guard08235c74 = 1;
    }
    return use08235c74(gNavSingletonInst9, a);
}

void NavSingletonInit10(int *) __asm__("FUN_080eaf6c");
void NavSingletonSend10(int *, unsigned short) __asm__("FUN_080eabe4");
void NavSingletonDestroy10(int *) __asm__("FUN_080eaf7e");
extern int gNavSingletonSeq10 __asm__("d_09a31928");
extern unsigned short gNavSingletonKey10 __asm__("d_09a3191c");
void NavSingletonFunc10() __asm__("FUN_080eac24");
void NavSingletonFunc10()
{
    int t;
    NavSingletonInit10(&t);
    t = ++gNavSingletonSeq10;
    NavSingletonSend10(&t, gNavSingletonKey10);
    NavSingletonDestroy10(&t);
}

void NavSingletonInit11(int *) __asm__("FUN_081e5b60");
void NavSingletonSend11(int *, unsigned short) __asm__("FUN_081e5454");
void NavSingletonDestroy11(int *) __asm__("FUN_081e5b72");
extern int gNavSingletonSeq11 __asm__("d_09a32974");
extern unsigned short gNavSingletonKey11 __asm__("d_09a32970");
void NavSingletonFunc11() __asm__("FUN_081e5494");
void NavSingletonFunc11()
{
    int t;
    NavSingletonInit11(&t);
    t = ++gNavSingletonSeq11;
    NavSingletonSend11(&t, gNavSingletonKey11);
    NavSingletonDestroy11(&t);
}

void NavSingletonInit12(int *) __asm__("FUN_081e8ab0");
void NavSingletonSend12(int *, unsigned short) __asm__("FUN_081e8160");
void NavSingletonDestroy12(int *) __asm__("FUN_081e8ac2");
extern int gNavSingletonSeq12 __asm__("d_09a32984");
extern unsigned short gNavSingletonKey12 __asm__("d_09a3297e");
void NavSingletonFunc12() __asm__("FUN_081e81a0");
void NavSingletonFunc12()
{
    int t;
    NavSingletonInit12(&t);
    t = ++gNavSingletonSeq12;
    NavSingletonSend12(&t, gNavSingletonKey12);
    NavSingletonDestroy12(&t);
}

void NavSingletonInit13(int *) __asm__("FUN_081f05bc");
void NavSingletonSend13(int *, unsigned short) __asm__("FUN_081eef80");
void NavSingletonDestroy13(int *) __asm__("FUN_081f05ce");
extern int gNavSingletonSeq13 __asm__("d_09a3298c");
extern unsigned short gNavSingletonKey13 __asm__("d_09a3298a");
void NavSingletonFunc13() __asm__("FUN_081eefc0");
void NavSingletonFunc13()
{
    int t;
    NavSingletonInit13(&t);
    t = ++gNavSingletonSeq13;
    NavSingletonSend13(&t, gNavSingletonKey13);
    NavSingletonDestroy13(&t);
}

void NavSingletonInit14(int *) __asm__("FUN_081f4374");
void NavSingletonSend14(int *, unsigned short) __asm__("FUN_081f40d0");
void NavSingletonDestroy14(int *) __asm__("FUN_081f4386");
extern int gNavSingletonSeq14 __asm__("d_09a329a0");
extern unsigned short gNavSingletonKey14 __asm__("d_09a3299c");
void NavSingletonFunc14() __asm__("FUN_081f4110");
void NavSingletonFunc14()
{
    int t;
    NavSingletonInit14(&t);
    t = ++gNavSingletonSeq14;
    NavSingletonSend14(&t, gNavSingletonKey14);
    NavSingletonDestroy14(&t);
}

void NavSingletonInit15(int *) __asm__("FUN_081f8b30");
void NavSingletonSend15(int *, unsigned short) __asm__("FUN_081f806c");
void NavSingletonDestroy15(int *) __asm__("FUN_081f8b42");
extern int gNavSingletonSeq15 __asm__("d_09a329a8");
extern unsigned short gNavSingletonKey15 __asm__("d_09a329a4");
void NavSingletonFunc15() __asm__("FUN_081f80ac");
void NavSingletonFunc15()
{
    int t;
    NavSingletonInit15(&t);
    t = ++gNavSingletonSeq15;
    NavSingletonSend15(&t, gNavSingletonKey15);
    NavSingletonDestroy15(&t);
}
