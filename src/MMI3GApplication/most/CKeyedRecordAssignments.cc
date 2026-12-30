/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

struct SMmeNameRecord {
    SMmeNameRecord &operator=(const SMmeNameRecord &other) __asm__("FUN_0873be70");

    char m_id;
    CHBString m_name;
};

struct SSyncDataBlock {
    SSyncDataBlock &operator=(const SSyncDataBlock &other) __asm__("FUN_08744bc8");

    int m_data[3];
};

struct SSyncDataRecord {
    SSyncDataRecord &operator=(const SSyncDataRecord &other) __asm__("FUN_0874578c");

    char m_id;
    SSyncDataBlock m_block;
};

SMmeNameRecord &SMmeNameRecord::operator=(const SMmeNameRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_name = other.m_name;
    }
    return *this;
}

SSyncDataRecord &SSyncDataRecord::operator=(const SSyncDataRecord &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_block = other.m_block;
    }
    return *this;
}
