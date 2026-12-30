/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class CHBBitmapFactory {
public:
    int registerFn(Callback) __asm__("FUN_092443e8");
    int registerFn2() __asm__("FUN_092431f0");
    int unregisterFn(Callback) __asm__("FUN_092444d8");
    int unregisterFn2() __asm__("FUN_0924320c");
};

void lookupMapRegistryValue() __asm__("FUN_09243188");
void createByteAlphaStream() __asm__("FUN_092438fc");
void createNibbleAlphaStream() __asm__("FUN_09243c80");
int unlock(Callback) __asm__("FUN_092434e4");
int unlock2() __asm__("FUN_0924395c");
int unregisterXimAlphaCreator(Callback) __asm__("FUN_092435b4");
int unregisterXimAlphaCreator2() __asm__("FUN_09243978");
int unlock3() __asm__("FUN_09243ce0");
int unregisterXimAlphaCreator3() __asm__("FUN_09243cfc");

int CHBBitmapFactory::registerFn2()
{
    return registerFn(lookupMapRegistryValue);
}

int CHBBitmapFactory::unregisterFn2()
{
    return unregisterFn(lookupMapRegistryValue);
}

int unlock2()
{
    return unlock(createByteAlphaStream);
}

int unregisterXimAlphaCreator2()
{
    return unregisterXimAlphaCreator(createByteAlphaStream);
}

int unlock3()
{
    return unlock(createNibbleAlphaStream);
}

int unregisterXimAlphaCreator3()
{
    return unregisterXimAlphaCreator(createNibbleAlphaStream);
}
