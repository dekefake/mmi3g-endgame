/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class CWayWalk {
public:
    bool length() __asm__("FUN_08ecf5e4");
    int value() const __asm__("FUN_082a214c");
};

void updateWayPos() __asm__("FUN_08eccf58");
bool wayPosFlags(int, Callback) __asm__("FUN_08ecd874");
bool wayFlags(int way) __asm__("FUN_08ecd8c4");
bool remainingFlags(CWayWalk *, Callback) __asm__("FUN_08ecf3e4");

bool wayFlags(int way)
{
    return wayPosFlags(way, updateWayPos);
}

bool CWayWalk::length()
{
    return remainingFlags(this, updateWayPos);
}

int CWayWalk::value() const
{
    return 0;
}
