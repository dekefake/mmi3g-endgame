/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

void callback() __asm__("FUN_0924274c");
void callback2() __asm__("FUN_092429b0");
int unlock(Callback) __asm__("FUN_0924354c");
int unlock2() __asm__("FUN_09242798");
int unregisterXimColorCreator(Callback) __asm__("FUN_09243630");
int unregisterXimColorCreator2() __asm__("FUN_092427b4");
int unlock3() __asm__("FUN_092429fc");
int unregisterXimColorCreator3() __asm__("FUN_09242a18");

int unlock2()
{
    return unlock(callback);
}

int unregisterXimColorCreator2()
{
    return unregisterXimColorCreator(callback);
}

int unlock3()
{
    return unlock(callback2);
}

int unregisterXimColorCreator3()
{
    return unregisterXimColorCreator(callback2);
}
