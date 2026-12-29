/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CHddPartitionInfo {
    void init() __asm__("FUN_08539acc");

    int m_id;
    char *m_name;
    int m_flags;
    long long m_size;
    long long m_free;
    long long m_used;
};

void CHddPartitionInfo::init()
{
    m_id = 0;
    m_name = hbEmptyString;
    m_flags = 0;
    m_size = 0;
    m_free = 0;
    m_used = 0;
}
