/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */

#include "CSPHNavPersistentRouteCtrl.h"

const CHBString &CNavLanguageSettings::language() const
{
    return m_language;
}
