/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacTrace.h"

typedef struct {
    int m_language;
    int m_length;
    char m_characters[256][2];
} SXacText;

typedef struct {
    int m_text;
    int m_index;
} SXacTextIterator;

extern char g_languageValidMutex[] __asm__("d_09437aac");
extern char g_firstLanguageMutex[] __asm__("d_09437bbc");

const char *xacTextTable(void) __asm__("FUN_08281560");
int xacCountLanguages(const char *table) __asm__("FUN_082815b0");
int xacFollowingLanguage(const char *table, int language) __asm__("FUN_08281ae4");
int xacIsTextValid(const SXacTextIterator *iterator, int *valid) __asm__("FUN_08281684");
int xacCopyCharacter(char *to, const char *from) __asm__("FUN_082865ca");

int xacGetLanguage(const int *language, int *value) __asm__("FUN_082814c8");
int xacGetIteratorLanguage(const int *iterator, int *language) __asm__("FUN_0828153a");
int xacIsLanguageValid(const int *iterator, int *valid) __asm__("FUN_082815d0");
int xacNextText(SXacTextIterator *iterator) __asm__("FUN_08281718");
int xacFirstLanguage(int *iterator) __asm__("FUN_08281b54");
int xacClearTextId(int *id) __asm__("FUN_08282594");
int xacGetTextLength(const SXacText *text, int *length) __asm__("FUN_08282940");
int xacGetCharacter(const SXacText *text, int index, char *character) __asm__("FUN_0828298c");

int xacGetLanguage(const int *language, int *value)
{
    if (!language || !value)
        return -1;
    *value = *language;
    return 0;
}

int xacGetIteratorLanguage(const int *iterator, int *language)
{
    if (!iterator || !language)
        return -1;
    *language = *iterator;
    return 0;
}

int xacIsLanguageValid(const int *iterator, int *valid)
{
    if (!iterator || !valid)
        return -1;
    xacLock(g_languageValidMutex);
    *valid = *iterator < xacCountLanguages(xacTextTable());
    xacUnlock(g_languageValidMutex, 1165);
    return 0;
}

int xacNextText(SXacTextIterator *iterator)
{
    int valid = 0;
    if (!iterator)
        return -1;
    xacIsTextValid(iterator, &valid);
    if (valid)
        iterator->m_index++;
    return 0;
}

int xacFirstLanguage(int *iterator)
{
    if (!iterator)
        return -1;
    xacLock(g_firstLanguageMutex);
    *iterator = xacFollowingLanguage(xacTextTable(), 0);
    xacUnlock(g_firstLanguageMutex, 1142);
    return 0;
}

int xacClearTextId(int *id)
{
    if (!id)
        return -1;
    *id = -1;
    return 0;
}

int xacGetTextLength(const SXacText *text, int *length)
{
    if (!text || !length)
        return -1;
    *length = text->m_length;
    return 0;
}

int xacGetCharacter(const SXacText *text, int index, char *character)
{
    if (!text)
        return -1;
    xacCopyCharacter(character, text->m_characters[index]);
    return 0;
}
