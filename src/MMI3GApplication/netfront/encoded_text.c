/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

#define ENCODING_UNICODE 36

struct EncodedCharacter {
    const char *m_text;
    unsigned char m_size;
    char m_5[3];
    char m_isUnicode;
};

int textConvert(char *target, const char *text, int size, int encoding, int from, int *used) __asm__("FUN_08c089e0");
int textNormalize(const char *text, int size, int encoding, char *target) __asm__("FUN_08be8eb8");

int encodedCharacterSize(struct EncodedCharacter *character, int encoding) __asm__("FUN_08af56e8");

int encodedCharacterSize(struct EncodedCharacter *character, int encoding)
{
    char unicode[8];
    char normalized[8];
    int used;
    int size;

    if (character->m_isUnicode) {
        size = textConvert(unicode, character->m_text, character->m_size, ENCODING_UNICODE, encoding, &used);
        size = textNormalize(unicode, size, ENCODING_UNICODE, normalized);
        size = textConvert(0, normalized, size, encoding, ENCODING_UNICODE, &used);
    } else {
        size = character->m_size;
    }
    return size;
}
