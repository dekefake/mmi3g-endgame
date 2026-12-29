/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

void foldCode() __asm__("FUN_08e803d8");
void toLowerCharacter() __asm__("FUN_08e80450");
int convertText(int, int, int, Callback) __asm__("FUN_08e7eebc");
int convertText2(int value4, int value, int value2, int value3) __asm__("FUN_08e7ef8c");
int convertText3(int value4, int value, int value2, int value3) __asm__("FUN_08e7efac");

int convertText2(int value4, int value, int value2, int value3)
{
    return convertText(value, value2, value3, foldCode);
}

int convertText3(int value4, int value, int value2, int value3)
{
    return convertText(value, value2, value3, toLowerCharacter);
}
