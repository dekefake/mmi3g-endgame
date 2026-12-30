/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CKombiLanguageC1ERK9CHBStringiii=0x08864cd8 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CKombiLanguage {
public:
    CKombiLanguage(const CHBString &locale, int menuLanguage, int unitLanguage, int speechLanguage);

private:
    CHBString m_locale;
    int m_menuLanguage;
    int m_unitLanguage;
    int m_speechLanguage;
};

CKombiLanguage::CKombiLanguage(const CHBString &locale, int menuLanguage, int unitLanguage, int speechLanguage)
    : m_locale(locale), m_menuLanguage(menuLanguage), m_unitLanguage(unitLanguage), m_speechLanguage(speechLanguage)
{
}
