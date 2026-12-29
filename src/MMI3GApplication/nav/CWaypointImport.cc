/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaypointDistanceTime {
public:
    CWaypointDistanceTime &operator=(const CWaypointDistanceTime &other) __asm__("FUN_081de844");
};

class CWaypointImport : public CWaypointDistanceTime {
public:
    CWaypointDistanceTime &forward(const CWaypointDistanceTime &other) __asm__("FUN_081de884");
};

CWaypointDistanceTime &CWaypointImport::forward(const CWaypointDistanceTime &other)
{
    return CWaypointDistanceTime::operator=(other);
}
