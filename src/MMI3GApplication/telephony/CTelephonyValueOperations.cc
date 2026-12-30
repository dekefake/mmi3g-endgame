/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CTelNameVersion;

class CTelNameVersion {
public:
    bool process(CTelNameVersion *other) __asm__("FUN_08f7c0f8");

    CHBString m_0;
    CHBString m_4;
};

bool CTelNameVersion::process(CTelNameVersion *other)
{
    bool result = true;
    if (this != other) {
        result = m_0 == other->m_0;
        if (result)
            result = m_4 == other->m_4;
    }
    return result;
}
