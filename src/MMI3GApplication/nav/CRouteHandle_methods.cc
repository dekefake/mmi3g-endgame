/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class CRouteHandle {
public:
    int timeAt(int index) __asm__("FUN_08ecf7c4");
    int travelTime(int kind) __asm__("FUN_08ecf7e0");
    bool seekDistance(int distance) __asm__("FUN_08ecfd30");
    int value_2() const __asm__("FUN_08ed08cc");
    int value_3() const __asm__("FUN_08ed08dc");
    int value_4() const __asm__("FUN_08ed08ec");
};

void updateWay() __asm__("FUN_08eccdb4");
void updateWayPos() __asm__("FUN_08eccf58");
int durationOf(CRouteHandle *, int, Callback) __asm__("FUN_08ecf600");
bool moveFromEnd(CRouteHandle *, int, Callback) __asm__("FUN_08ecfc0c");

int CRouteHandle::timeAt(int index)
{
    return durationOf(this, index, updateWay);
}

int CRouteHandle::travelTime(int kind)
{
    return durationOf(this, kind, updateWayPos);
}

bool CRouteHandle::seekDistance(int distance)
{
    return moveFromEnd(this, distance, updateWayPos);
}

int CRouteHandle::value_2() const
{
    return -123;
}

int CRouteHandle::value_3() const
{
    return -123;
}

int CRouteHandle::value_4() const
{
    return -123;
}
