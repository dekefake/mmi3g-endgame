/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

bool checkSpeechResult(int, int) __asm__("FUN_082aca10");
bool checkSpeechResult2(int value, int value2) __asm__("FUN_082dcb28");
bool checkSpeechResult3(int value, int value2) __asm__("FUN_082de32c");
bool checkSpeechResult4(int value, int value2) __asm__("FUN_082dfeb4");
bool checkSpeechResult5(int value, int value2) __asm__("FUN_082e1910");
bool checkSpeechResult6(int value, int value2) __asm__("FUN_082e4b0c");

bool checkSpeechResult2(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult3(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult4(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult5(int value, int value2)
{
    return checkSpeechResult(value - 3, value2 - 1);
}

bool checkSpeechResult6(int value, int value2)
{
    return checkSpeechResult(value - 2, value2);
}
