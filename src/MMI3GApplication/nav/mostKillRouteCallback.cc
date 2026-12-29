/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SMostRoute {
    int m_id;
    int m_4;
    int m_handle;
};

struct SMostOwnerState {
    int m_0[2536];
    SMostRoute *m_route;
};

struct SMostOwner {
    int m_0[6591];
    SMostOwnerState *m_state;
};

int mostKillRoute(SMostOwner *owner, int handle, int id) __asm__("FUN_09394000");

int killCurrentRoute(SMostOwner *owner) __asm__("FUN_09394058");

int killCurrentRoute(SMostOwner *owner)
{
    return mostKillRoute(owner, owner->m_state->m_route->m_handle, owner->m_state->m_route->m_id);
}
