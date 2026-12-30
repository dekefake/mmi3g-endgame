/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitDatabaseIterator.h"

struct SDatabaseText {
    char m_0[2148];
    char m_displayText[120];
    int m_isTextLoaded;
};

const char *CISLitDatabaseIterator::getDisplayText()
{
    SDatabaseText *text = (SDatabaseText *)this;
    if (text->m_isTextLoaded)
        return getText();
    return text->m_displayText;
}
