/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CDmsDatabaseEntry {
public:
    CDmsDatabaseEntry &operator=(const CDmsDatabaseEntry &other) __asm__("FUN_085ca328");

    CHBString m_name;
    int m_flags;
};

CDmsDatabaseEntry &CDmsDatabaseEntry::operator=(const CDmsDatabaseEntry &other)
{
    if (this != &other) {
        m_name = other.m_name;
        m_flags = other.m_flags;
    }
    return *this;
}
