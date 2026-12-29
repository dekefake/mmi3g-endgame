/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

int convertPosition(int from, int x, int y, int to, int *longitude, int *latitude) __asm__("FUN_08ca85c4");

struct SMapPosition {
    int m_longitude;
    int m_latitude;
    int m_altitude;
};

struct SManeuverPoint {
    int m_x;
    int m_y;
};

struct CGIZManeuver {
    SManeuverPoint m_point;
    int m_8[13];
};

struct CGIZManeuverArray {
    int m_count;
    int m_4;
    CGIZManeuver m_maneuvers[1];
};

int getManeuverPosition(const CGIZManeuverArray *maneuvers, unsigned char index, int &x, int &y) __asm__("FUN_08d57194");

int getManeuverPosition(const CGIZManeuverArray *maneuvers, unsigned char index, int &x, int &y)
{
    SMapPosition position;
    int result = convertPosition(5, maneuvers->m_maneuvers[index].m_point.m_x, maneuvers->m_maneuvers[index].m_point.m_y, 3, &position.m_longitude, &position.m_latitude);
    x = position.m_longitude;
    y = position.m_latitude;
    return result;
}
