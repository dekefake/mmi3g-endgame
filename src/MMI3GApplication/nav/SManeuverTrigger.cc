/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavParam20 {
public:
    CNavParam20 &operator=(const CNavParam20 &other) __asm__("FUN_081cfc14");
};

class SManeuverTrigger : public CNavParam20 {
public:
    CNavParam20 &forward(const CNavParam20 &other) __asm__("FUN_081cfc34");
};

CNavParam20 &SManeuverTrigger::forward(const CNavParam20 &other)
{
    return CNavParam20::operator=(other);
}
