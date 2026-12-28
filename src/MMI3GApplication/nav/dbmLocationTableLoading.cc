/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: strlen=0x0804cc08 __movstrSI12_i4=0x0804d180 strrchr=0x0804a550 stricmp=0x0804a764 strtol=0x0804a400 strcmp=0x0804bcd4 */
#include "dbmMemory.h"

struct SFileDirectory {
    int m_data[19];
};

struct STableSuffix {
    char m_text[12];
} __attribute__((aligned(4)));

struct STableHeader {
    char m_0[22];
    unsigned char m_language;
};

enum { NAME_LENGTH = 24, LANGUAGE_LENGTH = 4, TABLE_KIND = 102 };

int printText(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");
int openDirectory(SFileDirectory *directory, const char *pattern) __asm__("FUN_08eb17b4");
const char *getNextFile(SFileDirectory *directory) __asm__("FUN_08eb17cc");
SMemoryBlock *getLocationTables() __asm__("FUN_08eaaa08");
int getTableLanguage(const STableHeader *header, char *text) __asm__("FUN_08eaa6a0");
void getTableLanguage(char *language) __asm__("FUN_08e84f00");
const STableHeader *getLoadedTable(unsigned char country, unsigned char table) __asm__("FUN_08ea4518");
int tmcHasTable(int kind, int country, int table) __asm__("FUN_082560f0");
extern "C" unsigned int strlen(const char *text);
extern "C" char *strrchr(const char *text, int character);
extern "C" int stricmp(const char *first, const char *second);
extern "C" int strcmp(const char *first, const char *second);
extern "C" long strtol(const char *text, char **end, int base);

extern const STableSuffix globalSuffix __asm__("s_09885a70");
extern const char loadFailedText[] __asm__("s_09885964");
extern const char patternLangText[] __asm__("s_098859ec");
extern const char patternAnyText[] __asm__("s_098859f8");
extern const char noDirText[] __asm__("s_09885a04");
extern const char scanNullText[] __asm__("s_09885a7c");
extern const char scanFailedText[] __asm__("s_09885b04");
extern const char emptyStringText[] __asm__("s_09885b7c");
extern const char tmcRejectedText[] __asm__("s_09885b80");
extern const char dynamicEnabledText[] __asm__("s_09885b90");

static inline bool isGlobalTable(const char *name)
{
    STableSuffix suffix = globalSuffix;
    if (!name)
        return false;
    const char *p = strrchr(name, '_');
    if (!p)
        return false;
    return !stricmp(p, suffix.m_text);
}

static inline SMemoryBlock *findLocationBlock(unsigned char country, unsigned char table)
{
    SMemoryBlock *blocks = getLocationTables();
    if (!blocks)
        return 0;
    for (int i = 0; i < MAX_TABLES; i++) {
        if (blocks[i].m_data && blocks[i].m_id == country && blocks[i].m_part == table)
            return &blocks[i];
    }
    return 0;
}

static inline short scanTableName(const char *name, int *country, int *table, char *language)
{
    int *targets[2];
    targets[0] = country;
    targets[1] = table;
    if (country)
        *country = 0;
    if (table)
        *table = 0;
    if (!name) {
        navTrace(xacTraceChannel, scanNullText, -1, 893);
        return -1;
    }
    const char *p = name + strlen(xacHeader->m_name);
    for (int i = 0; i < 2; i++) {
        if (*p != '_') {
            navTrace(xacTraceChannel, scanFailedText, -1, 905, name);
            return -1;
        }
        p++;
        if (!*p) {
            navTrace(xacTraceChannel, scanFailedText, -1, 917, name);
            return -1;
        }
        char *end;
        int value = strtol(p, &end, 10);
        if (targets[i])
            *targets[i] = value;
        p = end;
    }
    if (*p != '.') {
        if (*p != '_') {
            navTrace(xacTraceChannel, scanFailedText, -1, 934, name);
            return -1;
        }
        p++;
    }
    if (language) {
        char *dst = language;
        unsigned int count = 0;
        while (*p != '.') {
            if (!*p) {
                navTrace(xacTraceChannel, scanFailedText, -1, 953, name);
                return -1;
            }
            *dst++ = *p++;
            count++;
            if (count > 2)
                break;
        }
        *dst = 0;
    }
    return 0;
}

static inline int shouldKeepLoaded(const char *tableLanguage, const char *fileLanguage, const char *language)
{
    if (!stricmp(tableLanguage, language))
        return 1;
    if (stricmp(fileLanguage, language)) {
        if (!stricmp(tableLanguage, emptyStringText))
            return 1;
        if (stricmp(fileLanguage, emptyStringText))
            return 1;
    }
    return 0;
}

int loadLocationTables() __asm__("FUN_08eaaa74");
int loadLocationTables()
{
    char language[LANGUAGE_LENGTH];
    char fileLanguage[LANGUAGE_LENGTH];
    SFileDirectory directory;
    char pattern[NAME_LENGTH];
    int country;
    int table;
    if (!isXacLoaded) {
        navTrace(xacTraceChannel, loadFailedText, -1, 334);
        return -1;
    }
    getTableLanguage(language);
    for (int pass = 0; pass < 2; pass++) {
        const char *file = 0;
        if (pass <= 0)
            printText(pattern, sizeof(pattern), patternLangText, xacHeader->m_name, language);
        else
            printText(pattern, sizeof(pattern), patternAnyText, xacHeader->m_name);
        if (openDirectory(&directory, pattern)) {
            navTrace(xacTraceChannel, noDirText, -1, 359);
            continue;
        }
        if (!file)
            file = getNextFile(&directory);
        for (; file; file = getNextFile(&directory)) {
            if (isGlobalTable(file))
                continue;
            short scanResult = scanTableName(file, &country, &table, fileLanguage);
            if (scanResult)
                continue;
            if (pass == 1 && strcmp(fileLanguage, emptyStringText))
                continue;
            const STableHeader *header = getLoadedTable(country, table);
            if (header) {
                char tableLanguage[12];
                if (!getTableLanguage(header, tableLanguage)) {
                    if (shouldKeepLoaded(tableLanguage, fileLanguage, language))
                        continue;
                }
            }
            if (tmcHasTable(TABLE_KIND, country, table) <= 0) {
                navTrace(navInfo, tmcRejectedText, file);
                continue;
            }
            if (header) {
                SMemoryBlock *found = findLocationBlock(country, table);
                if (found)
                    releaseBlock(found);
            }
            navTrace(navInfo, dynamicEnabledText);
        }
    }
    return 0;
}
