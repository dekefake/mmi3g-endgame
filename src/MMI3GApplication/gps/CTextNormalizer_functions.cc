/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int getLength(int) __asm__("FUN_08e7e42c");
int getLength2(int value2, int value) __asm__("FUN_08e7ec7c");
int readCharacter(int, int) __asm__("FUN_08e7e500");
int readCharacter2(int value3, int value, int value2) __asm__("FUN_08e7eff8");
int writeCharacter(int, int, int) __asm__("FUN_08e7e5c4");
int writeCharacter2(int value4, int value, int value2, int value3) __asm__("FUN_08e7f010");
int getLengthOf(int, int) __asm__("FUN_08e7e3d4");
int getLengthOf2(int value3, int value, int value2) __asm__("FUN_08e7f02c");
int getCharacterLength(int) __asm__("FUN_08e7e2a4");
int getCharacterLength2(int value2, int value) __asm__("FUN_08e7f044");
int getCodeLength(int) __asm__("FUN_08e7e4ac");
int getCodeLength2(int value2, int value) __asm__("FUN_08e7f05c");

int getLength2(int value2, int value)
{
    return getLength(value) - 1;
}

int readCharacter2(int value3, int value, int value2)
{
    return readCharacter(value, value2);
}

int writeCharacter2(int value4, int value, int value2, int value3)
{
    return writeCharacter(value, value2, value3);
}

int getLengthOf2(int value3, int value, int value2)
{
    return getLengthOf(value, value2);
}

int getCharacterLength2(int value2, int value)
{
    return getCharacterLength(value);
}

int getCodeLength2(int value2, int value)
{
    return getCodeLength(value);
}
