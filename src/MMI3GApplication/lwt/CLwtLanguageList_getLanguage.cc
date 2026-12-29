/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtLanguageList.h"

const char *CLwtLanguageList::getLanguage(unsigned index) const
{
    if (index >= m_amount)
        return 0;
    return m_languages[index];
}
