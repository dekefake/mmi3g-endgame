/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTimedLength {
public:
    CTimedLength &operator=(const CTimedLength &other) __asm__("FUN_081de5e4");
    CTimedLength &copy(const CTimedLength &other) __asm__("FUN_081de608");
};

CTimedLength &CTimedLength::copy(const CTimedLength &other)
{
    return *this = other;
}
