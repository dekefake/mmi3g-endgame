/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Character {
    int m_encoding;
    int m_f4;
    char m_pad8[4];
    int m_size;
    char m_bytes[1];
    char m_pad11[7];
};

struct Result {
    int m_encoding;
    int m_f4;
    char m_pad8[4];
    int m_size;
};

int japaneseDecode(char *bytes, int size) __asm__("FUN_08c4926c");
void unicodeFromPair(char *bytes, int size, struct Result *result) __asm__("FUN_08af9a20");
void koreanSplit(void *source, struct Character *character) __asm__("FUN_08c49f4c");
void unicodeFromKorean(struct Character *character, struct Result *result) __asm__("FUN_08af7438");
int koreanDecode(char *bytes, int size) __asm__("FUN_08c4a050");
void escapeRead(void *source, struct Character *character) __asm__("FUN_08af7380");
int chineseDecode(char *bytes, int size) __asm__("FUN_08c4a5b4");

void unicodeFromJapanese(struct Character *character, struct Result *result) __asm__("FUN_08c49314");
void unicodeFromKoreanText(void *source, struct Result *result) __asm__("FUN_08c49fcc");
void unicodeFromUhc(struct Character *character, struct Result *result) __asm__("FUN_08c4a344");
void unicodeFromUhcText(void *source, struct Result *result) __asm__("FUN_08c4a3b0");
void unicodeFromGb2312(struct Character *character, struct Result *result) __asm__("FUN_08c4a630");
void unicodeFromGbk(struct Character *character, struct Result *result) __asm__("FUN_08c4a71c");

static inline int characterCode(struct Character *character, int (*decode)(char *, int))
{
    int size = character->m_size;

    if (size == 1 && character->m_bytes[0] >= 0)
        return (unsigned char)character->m_bytes[0];
    return decode((char *)character->m_bytes, size);
}

static inline void characterStore(int code, struct Result *result)
{
    char pair[2];

    if (code < 0) {
        result->m_encoding = 35;
        result->m_size = 0;
        result->m_f4 = 0;
    } else {
        pair[0] = (unsigned)code >> 8;
        pair[1] = code;
        unicodeFromPair(pair, 2, result);
    }
}

void unicodeFromJapanese(struct Character *character, struct Result *result)
{
    characterStore(characterCode(character, japaneseDecode), result);
}

void unicodeFromKoreanText(void *source, struct Result *result)
{
    struct Character character;
    koreanSplit(source, &character);
    if (character.m_size >= 0) {
        unicodeFromKorean(&character, result);
    } else {
        result->m_encoding = 2;
        result->m_size = 0;
        result->m_f4 = 0;
    }
}

void unicodeFromUhc(struct Character *character, struct Result *result)
{
    characterStore(characterCode(character, koreanDecode), result);
}

void unicodeFromUhcText(void *source, struct Result *result)
{
    struct Character character;
    escapeRead(source, &character);
    if (character.m_size >= 0) {
        unicodeFromUhc(&character, result);
    } else {
        result->m_encoding = 2;
        result->m_size = 0;
        result->m_f4 = 0;
    }
}

void unicodeFromGb2312(struct Character *character, struct Result *result)
{
    characterStore(characterCode(character, chineseDecode), result);
}

void unicodeFromGbk(struct Character *character, struct Result *result)
{
    characterStore(characterCode(character, chineseDecode), result);
}
