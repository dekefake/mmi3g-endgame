/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CFDPhrase {
public:
    int update(int) __asm__("FUN_08e5a1a8");
    void startSentence() __asm__("FUN_082f95c8");
};

class CSecLanguage {
public:
    int clear() __asm__("FUN_082f7de0");

    int m_0;
};

extern SData g_data __asm__("d_09cd1b70");
extern int g_value __asm__("d_09a32fd8");

void clear2(CSecLanguage *secLanguage) __asm__("FUN_082f2968");
int initDatabase() __asm__("FUN_08ec0e4c");
int unregisterFes(SData *) __asm__("FUN_0827d928");
void disconnectLanguageStorage(int driver) __asm__("FUN_082f318c");

void clear2(CSecLanguage *secLanguage)
{
    secLanguage->m_0 = 0;
    secLanguage->clear();
}

void disconnectLanguageStorage(int driver)
{
    initDatabase();
    unregisterFes(&g_data);
}

void CFDPhrase::startSentence()
{
    update(g_value);
}
