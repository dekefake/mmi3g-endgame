/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

bool checkSpeechResult(int, int) __asm__("FUN_082aca10");
bool checkSpeechResult2(int value, int value2) __asm__("FUN_082d82c0");
int swedishSayActionText(int, int, int) __asm__("FUN_082d8340");
int swedishSayActionText2(int value, int value2) __asm__("FUN_082d8c4c");
bool checkSpeechResult3(int value, int value2) __asm__("FUN_082d9a6c");
int dutchSayActionText(int, int, int) __asm__("FUN_082db3f8");
int dutchSayActionText2(int value, int value2) __asm__("FUN_082dbd90");
int dutchSayActionText3(int value, int value2) __asm__("FUN_082dbdac");
bool checkSpeechResult4(int value, int value2) __asm__("FUN_082e3508");

bool checkSpeechResult2(int value, int value2)
{
    return checkSpeechResult(value - 3, value2);
}

int swedishSayActionText2(int value, int value2)
{
    return swedishSayActionText(1, value, value2);
}

bool checkSpeechResult3(int value, int value2)
{
    return checkSpeechResult(value - 3, value2);
}

int dutchSayActionText2(int value, int value2)
{
    return dutchSayActionText(1, value, value2);
}

int dutchSayActionText3(int value, int value2)
{
    return dutchSayActionText(2, value, value2);
}

bool checkSpeechResult4(int value, int value2)
{
    return checkSpeechResult(value - 3, value2);
}
