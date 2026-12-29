/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteDestination;

class CGDestinationEntries {
public:
    CRouteDestination &operator[](int i) __asm__("FUN_0813595c");

    int m_0;
};

class CRoute : public CGDestinationEntries {
public:
    CRouteDestination &at(int index) __asm__("FUN_08135994");
};

CRouteDestination &CRoute::at(int index)
{
    return operator[](index);
}
