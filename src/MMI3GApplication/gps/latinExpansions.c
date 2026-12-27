/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct STextEncodingFunctions;

struct STextEncoding {
    const struct STextEncodingFunctions *m_functions;
    int m_language;
};

struct SCharacterExpansion {
    unsigned char m_characters[4];
};

struct SCharacterExpansions {
    struct SCharacterExpansion m_common;
    struct SCharacterExpansion m_languages[4];
};

extern const struct SCharacterExpansions characterExpansions[] __asm__("d_0986f92c");
char latinFoldCase(const struct STextEncoding *encoding, char character) __asm__("FUN_08e7f1da");
int latinCompareExactN(const struct STextEncoding *encoding, const char *first, const char *second, int length) __asm__("FUN_08e7f196");
int latinCompareExact(const struct STextEncoding *encoding, const char *first, const char *second) __asm__("FUN_08e7f15c");
int latinCompareExpanded(const struct STextEncoding *encoding, const char *first, const char *second, int maxLength, int *outLength, int foldCase) __asm__("FUN_08e7f224");
int latinExpand(const struct STextEncoding *encoding, const char *text, char *buffer, int size) __asm__("FUN_08e7f880");
int latinExpandForLanguage(const struct STextEncoding *encoding, const char *text, char *buffer, int size) __asm__("FUN_08e7f904");

int latinCompareExpanded(const struct STextEncoding *encoding, const char *first, const char *second, int maxLength, int *outLength, int foldCase)
{
    const char *firstCursor;
    const char *secondCursor;
    unsigned char pendingFirst;
    unsigned char pendingSecond;
    if (!first)
        return 0;
    if (!second)
        return 0;
    firstCursor = first;
    secondCursor = second;
    pendingFirst = 0;
    pendingSecond = 0;
    for (;;) {
        unsigned char firstChar;
        unsigned char secondChar;
        short position;
        if (pendingFirst) {
            firstChar = pendingFirst;
        } else {
            do {
                firstChar = *firstCursor++;
                if (foldCase)
                    firstChar = latinFoldCase(encoding, firstChar);
            } while (firstChar && !characterExpansions[firstChar].m_languages[encoding->m_language].m_characters[0]);
        }
        position = firstCursor - first - 1;
        if (outLength)
            *outLength = position;
        if (position >= maxLength) {
            int comparison = latinCompareExactN(encoding, first, second, maxLength);
            if (comparison > 0)
                return 1;
            if (comparison < 0)
                return -1;
            return 0;
        }
        if (pendingSecond) {
            secondChar = pendingSecond;
        } else {
            do {
                secondChar = *secondCursor++;
                if (foldCase)
                    secondChar = latinFoldCase(encoding, secondChar);
            } while (secondChar && !characterExpansions[secondChar].m_languages[encoding->m_language].m_characters[0]);
        }
        if ((unsigned char)(firstChar | secondChar) == 0) {
            int comparison = latinCompareExact(encoding, first, second);
            if (comparison > 0)
                return 1;
            if (comparison < 0)
                return -1;
            return 0;
        }
        if (!firstChar)
            return -2;
        if (!secondChar)
            return 2;
        pendingFirst = characterExpansions[firstChar].m_languages[encoding->m_language].m_characters[1];
        firstChar = characterExpansions[firstChar].m_languages[encoding->m_language].m_characters[0];
        pendingSecond = characterExpansions[secondChar].m_languages[encoding->m_language].m_characters[1];
        secondChar = characterExpansions[secondChar].m_languages[encoding->m_language].m_characters[0];
        if ((unsigned char)(firstChar - '0') <= 9) {
            if ((unsigned char)(secondChar - '0') > 9)
                return 2;
        } else if ((unsigned char)(secondChar - '0') <= 9) {
            return -2;
        }
        if (firstChar > secondChar)
            return 2;
        if (firstChar < secondChar)
            return -2;
    }
}

int latinExpandForLanguage(const struct STextEncoding *encoding, const char *text, char *buffer, int size)
{
    char *start;
    if (text == 0 || buffer == 0 || size <= 0)
        return 0;
    size--;
    start = buffer;
    while (size > 0 && *text) {
        unsigned char code = *text;
        unsigned char character = characterExpansions[code].m_languages[encoding->m_language].m_characters[0];
        if (character) {
            *buffer++ = character;
            character = characterExpansions[code].m_languages[encoding->m_language].m_characters[1];
            if (character)
                *buffer++ = character;
        }
        text++;
        size--;
    }
    *buffer++ = 0;
    return *text ? start - buffer : buffer - start;
}

int latinExpand(const struct STextEncoding *encoding, const char *text, char *buffer, int size)
{
    char *start;
    if (text == 0 || buffer == 0 || size <= 0)
        return 0;
    size--;
    start = buffer;
    while (size > 0 && *text) {
        unsigned char code = *text;
        unsigned char character = characterExpansions[code].m_common.m_characters[0];
        if (character) {
            *buffer++ = character;
            character = characterExpansions[code].m_common.m_characters[1];
            if (character)
                *buffer++ = character;
        }
        text++;
        size--;
    }
    *buffer++ = 0;
    return *text ? start - buffer : buffer - start;
}
