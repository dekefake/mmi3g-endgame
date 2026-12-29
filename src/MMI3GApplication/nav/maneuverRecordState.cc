/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

enum { MANEUVER_REPEATED = 20, MANEUVER_FOLLOW = 6, MANEUVER_DRIVER_BUSY = 4 };


struct SManeuverRecord {
    int m_0[159];
    int m_state;
    int m_640[5];
    short m_text;
    char m_662[842];
    int m_kind;
    int m_1508;
    int m_angle;
    int m_isFollowed;
    int m_1520[3];
    int m_type;
};

extern short spokenText __asm__("d_09cb8db4");

void setAction(const void *shape, SManeuverRecord *maneuver, int action) __asm__("FUN_0828c83e");

void setRepeated(const void *shape, SManeuverRecord *maneuver) __asm__("FUN_0828cbdc");
void markSpoken(const SManeuverRecord *maneuver) __asm__("FUN_082a4a48");

void setRepeated(const void *shape, SManeuverRecord *maneuver)
{
    setAction(shape, maneuver, MANEUVER_FOLLOW);
    if (maneuver->m_type == MANEUVER_REPEATED)
        maneuver->m_type = 0;
}

void markSpoken(const SManeuverRecord *maneuver)
{
    if (maneuver->m_state == MANEUVER_DRIVER_BUSY)
        spokenText = maneuver->m_text;
}
