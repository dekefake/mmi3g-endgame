/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct STextEncoding;

unsigned char latinToLower(const struct STextEncoding *encoding, const unsigned char *character) __asm__("FUN_08e7f6da");
unsigned char latinToUpper(const struct STextEncoding *encoding, const unsigned char *character) __asm__("FUN_08e7f726");
unsigned char asciiToLower(const struct STextEncoding *encoding, const unsigned char *character) __asm__("FUN_08e7ff96");
unsigned char asciiToUpper(const struct STextEncoding *encoding, const unsigned char *character) __asm__("FUN_08e7ffc2");
int foldCharacter(int character) __asm__("FUN_08e7c9c8");
int relativeAngle(int angle, int heading) __asm__("FUN_08e80df8");

int foldCharacter(int character)
{
    if (character >= 'a' && character <= 'z')
        character ^= 32;
    return character;
}

unsigned char asciiToLower(const struct STextEncoding *, const unsigned char *character)
{
    if (!character)
        return 0;
    unsigned char code = *character;
    return code >= 'A' && code <= 'Z' ? code | 32 : code;
}

unsigned char asciiToUpper(const struct STextEncoding *, const unsigned char *character)
{
    if (!character)
        return 0;
    unsigned char code = *character;
    return code >= 'a' && code <= 'z' ? code ^ 32 : code;
}

int relativeAngle(int angle, int heading)
{
    if (heading <= angle)
        return (short)(angle - heading);
    return (short)(angle - heading + 360);
}
