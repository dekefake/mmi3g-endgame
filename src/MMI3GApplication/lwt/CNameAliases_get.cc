/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/xac -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/xaclib */
#include "LocationDescriptionTransformer.h"
#include "xacMix.h"

int readMainName(unsigned name, unsigned *main) __asm__("FUN_0827b38c");
int xacGetNextAliasName(unsigned name, unsigned *alias) __asm__("FUN_0827b510");

int CNameAliases::getFirst(unsigned *name)
{
    if (readMainName(m_name, &m_current) || !xacIsNameId(m_current)) {
        *name = 262143;
        return 0;
    }
    *name = m_name;
    return 1;
}

int CNameAliases::getNext(unsigned *name)
{
    if (xacGetNextAliasName(m_current, &m_current) || !xacIsNameId(m_current)) {
        *name = 262143;
        return 0;
    }
    *name = m_current;
    return 1;
}
