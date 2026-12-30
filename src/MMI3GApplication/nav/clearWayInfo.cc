/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SWayInfo {
    int m_0;
    int m_4;
    char m_8;
};

void readCurrentWay(SWayInfo *info) __asm__("FUN_082cc188");

void clearWayInfo(SWayInfo *info) __asm__("FUN_082cc1dc");

void clearWayInfo(SWayInfo *info)
{
    info->m_0 = 0;
    info->m_4 = 0;
    info->m_8 = 0;
    readCurrentWay(info);
}
