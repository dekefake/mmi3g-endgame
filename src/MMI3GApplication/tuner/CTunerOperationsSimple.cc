/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CTVEpgEntry;
class CTVProgram;

class CTVProgram {
public:
    CTVProgram &operator=(const CTVProgram &other) __asm__("FUN_0907c5a4");
};

class CTVEpgEntry {
public:
    CTVEpgEntry *store(CTVEpgEntry *other) __asm__("FUN_0907d084");

    int m_0;
    int m_4;
    CHBString m_8;
    CTVProgram m_12;
    int m_16;
    CTVProgram m_20;
};

CTVEpgEntry *CTVEpgEntry::store(CTVEpgEntry *other)
{
    if (other != this) {
        m_0 = other->m_0;
        m_4 = other->m_4;
        m_8.operator=(other->m_8);
        m_12.operator=(other->m_12);
        m_20.operator=(other->m_20);
    }
    return this;
}
