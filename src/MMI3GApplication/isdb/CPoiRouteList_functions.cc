/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CManeuverTurn;

class SData {
public:
    char m_data[4];
};

class CManeuver {
public:
    int vf08(const CManeuverTurn &) __asm__("FUN_082227e4");

    char m_unused0[4032];
    SData m_4032;
};

void clearDescriptions(SData *) __asm__("FUN_0822d9d4");
int clearDescriptions2(CManeuver *maneuver, CManeuverTurn *maneuverTurn) __asm__("FUN_0822c230");

int clearDescriptions2(CManeuver *maneuver, CManeuverTurn *maneuverTurn)
{
    clearDescriptions(&maneuver->m_4032);
    return maneuver->vf08(*maneuverTurn);
}
