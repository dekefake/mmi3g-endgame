/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CMcdRule {
public:
    CMcdRule &operator=(const CMcdRule &other) __asm__("FUN_0846791c");

    int m_0;
    CHBString m_rule;
    CHBString m_mountPath;
    CHBString m_devicePath;
    int m_flags;
};

CMcdRule &CMcdRule::operator=(const CMcdRule &other)
{
    if (this != &other) {
        m_rule = other.m_rule;
        m_mountPath = other.m_mountPath;
        m_devicePath = other.m_devicePath;
        m_flags = other.m_flags;
    }
    return *this;
}
