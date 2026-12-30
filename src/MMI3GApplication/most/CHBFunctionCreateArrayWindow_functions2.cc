/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

void callback() __asm__("FUN_092424e4");
int unlock(Callback) __asm__("FUN_0924354c");
int unlock2() __asm__("FUN_09242530");
int unregisterXimColorCreator(Callback) __asm__("FUN_09243630");
int unregisterXimColorCreator2() __asm__("FUN_0924254c");

int unlock2()
{
    return unlock(callback);
}

int unregisterXimColorCreator2()
{
    return unregisterXimColorCreator(callback);
}
