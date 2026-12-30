/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRouteValue {
public:
    CNavRouteValue &operator=(const CNavRouteValue &other) __asm__("FUN_081d2a8a");
};

class SNavTripDestination : public CNavRouteValue {
public:
    CNavRouteValue &forward(const CNavRouteValue &other) __asm__("FUN_081d2ab8");
};

CNavRouteValue &SNavTripDestination::forward(const CNavRouteValue &other)
{
    return CNavRouteValue::operator=(other);
}
