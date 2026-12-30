/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/xac */
#include "CLwtTryBestMatchPlus.h"

const char *abbreviationKeys(CAbbreviationList *abbreviations) __asm__("FUN_093842c6");
const char *abbreviationTexts(CAbbreviationList *abbreviations) __asm__("FUN_093842a8");

struct SInputExpander {
    int m_isExpanded;
    const char *m_texts;
    const char *m_keys;
    int m_12[257];
    CAbbreviationList *m_abbreviations;
};

int CInputExpander::setAbbreviations(CAbbreviationList *abbreviations)
{
    SInputExpander *expander = (SInputExpander *)this;
    expander->m_isExpanded = 0;
    expander->m_abbreviations = abbreviations;
    expander->m_keys = abbreviationKeys(abbreviations);
    expander->m_texts = abbreviationTexts(abbreviations);
    return expander->m_keys && expander->m_texts;
}
