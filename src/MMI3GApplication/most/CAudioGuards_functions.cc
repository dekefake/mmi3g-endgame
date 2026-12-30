/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int getSpeechIOFblock(int, int, int) __asm__("FUN_089de498");
int getSpeechIOFblock2(int value3, int value, int value2) __asm__("FUN_089de598");

int getSpeechIOFblock2(int value3, int value, int value2)
{
    return getSpeechIOFblock(value, value2, 0);
}
