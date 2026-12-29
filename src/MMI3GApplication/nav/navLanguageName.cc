/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
extern const char dansk[] __asm__("s_0948b444");
extern const char german[] __asm__("s_0948b450");
extern const char engGB[] __asm__("s_0948b45c");
extern const char engUS[] __asm__("s_0948b468");
extern const char spanish[] __asm__("s_0948b474");
extern const char spanishUS[] __asm__("s_0948b484");
extern const char french[] __asm__("s_0948b494");
extern const char italian[] __asm__("s_0948b4a0");
extern const char netherlands[] __asm__("s_0948b4b0");
extern const char portuguese[] __asm__("s_0948b4c4");
extern const char swedish[] __asm__("s_0948b4d4");
extern const char turkish[] __asm__("s_0948b4e4");
extern const char flemish[] __asm__("s_0948b4f4");
extern const char arabic[] __asm__("s_0948b504");
extern const char chineseTraditional[] __asm__("s_0948b510");
extern const char chineseSimple[] __asm__("s_0948b528");
extern const char korean[] __asm__("s_0948b53c");
extern const char japanese[] __asm__("s_0948b548");
extern const char unknownLanguage[] __asm__("s_0948b558");

enum ENavLanguage {
    eLangDansk = 0,
    eLangGerman = 2,
    eLangEngGB,
    eLangEngUS,
    eLangSpanish,
    eLangSpanishUS,
    eLangFrench,
    eLangItalian,
    eLangNetherlands,
    eLangPortuguese,
    eLangSwedish,
    eLangTurkish,
    eLangFlemish,
    eLangArabic,
    eLangChineseTraditional,
    eLangChineseSimple,
    eLangKorean,
    eLangJapanese
};

const char *navLanguageName(ENavLanguage language) __asm__("FUN_08339a64");

const char *navLanguageName(ENavLanguage language)
{
    switch (language) {
    case eLangDansk:
        return dansk;
    case eLangGerman:
        return german;
    case eLangEngGB:
        return engGB;
    case eLangEngUS:
        return engUS;
    case eLangSpanish:
        return spanish;
    case eLangSpanishUS:
        return spanishUS;
    case eLangFrench:
        return french;
    case eLangItalian:
        return italian;
    case eLangNetherlands:
        return netherlands;
    case eLangPortuguese:
        return portuguese;
    case eLangSwedish:
        return swedish;
    case eLangTurkish:
        return turkish;
    case eLangFlemish:
        return flemish;
    case eLangArabic:
        return arabic;
    case eLangChineseTraditional:
        return chineseTraditional;
    case eLangChineseSimple:
        return chineseSimple;
    case eLangKorean:
        return korean;
    case eLangJapanese:
        return japanese;
    }
    return unknownLanguage;
}
