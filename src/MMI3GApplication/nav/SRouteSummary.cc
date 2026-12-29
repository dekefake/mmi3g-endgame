/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRouteSummary {
public:
    SRouteSummary &operator=(const SRouteSummary &other) __asm__("FUN_081cfdd0");
    SRouteSummary &copy(const SRouteSummary &other) __asm__("FUN_081cfe04");
};

SRouteSummary &SRouteSummary::copy(const SRouteSummary &other)
{
    return *this = other;
}
