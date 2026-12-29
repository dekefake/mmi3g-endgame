/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLocation;

class CGSNavStreetPartLocation {
public:
    void filter(const CLocation &location) __asm__("FUN_08dc4c4c");
};

class CLocation {
public:
    int update(int) const __asm__("FUN_08344734");
    void removeWithAssociation(int) const __asm__("FUN_083446a8");
};

void CGSNavStreetPartLocation::filter(const CLocation &location)
{
    location.update(4096);
    location.update(4097);
    location.update(5);
    location.removeWithAssociation(4);
    location.update(124);
    location.update(383);
    location.update(123);
}
