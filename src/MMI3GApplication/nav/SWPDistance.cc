/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavProxyEntry {
public:
    SNavProxyEntry &assignWaypoint(const SNavProxyEntry &other) __asm__("FUN_081de6a2");
};

class SWPDistance : public SNavProxyEntry {
public:
    SNavProxyEntry &forward(const SNavProxyEntry &other) __asm__("FUN_081de6cc");
};

SNavProxyEntry &SWPDistance::forward(const SNavProxyEntry &other)
{
    return assignWaypoint(other);
}
