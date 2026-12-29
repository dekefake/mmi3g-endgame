/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SMostPart2 {
    int m_id;
    int m_4;
    int m_handle;
};

struct SMostPart1 {
    int m_0[2536];
    SMostPart2 *m_10144;
};

struct SMostOwner {
    int m_0[6591];
    SMostPart1 *m_26364;
};

int mostKillRoute(SMostOwner *owner, int handle, int id) __asm__("FUN_09394000");

int mostKillRouteCallback(SMostOwner *owner) __asm__("FUN_09394058");

int mostKillRouteCallback(SMostOwner *owner)
{
    return mostKillRoute(owner, owner->m_26364->m_10144->m_handle, owner->m_26364->m_10144->m_id);
}
