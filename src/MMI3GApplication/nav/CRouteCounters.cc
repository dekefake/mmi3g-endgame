/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteCounters {
public:
    CRouteCounters &operator=(const CRouteCounters &other) __asm__("FUN_081de642");
    CRouteCounters &copy(const CRouteCounters &other) __asm__("FUN_081de668");
};

CRouteCounters &CRouteCounters::copy(const CRouteCounters &other)
{
    return *this = other;
}
