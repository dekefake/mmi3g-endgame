/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void update() __asm__("FUN_092431f0");
void update2() __asm__("FUN_0924395c");
void update3() __asm__("FUN_09243ce0");
void update4() __asm__("FUN_09242798");
void update5() __asm__("FUN_092429fc");
int update6() __asm__("FUN_09242530");
int query() __asm__("FUN_092423c0");
void update7() __asm__("FUN_0924320c");
void update8() __asm__("FUN_09243978");
void update9() __asm__("FUN_09243cfc");
void update10() __asm__("FUN_092427b4");
void update11() __asm__("FUN_09242a18");
int update12() __asm__("FUN_0924254c");
int query2() __asm__("FUN_09242404");

int query()
{
    update();
    update2();
    update3();
    update4();
    update5();
    return update6();
}

int query2()
{
    update7();
    update8();
    update9();
    update10();
    update11();
    return update12();
}
