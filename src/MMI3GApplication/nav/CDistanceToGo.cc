/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDistanceToGo {
public:
    CDistanceToGo &operator=(const CDistanceToGo &other) __asm__("FUN_081de58a");
    CDistanceToGo &copy(const CDistanceToGo &other) __asm__("FUN_081de5a8");
};

CDistanceToGo &CDistanceToGo::copy(const CDistanceToGo &other)
{
    return *this = other;
}
