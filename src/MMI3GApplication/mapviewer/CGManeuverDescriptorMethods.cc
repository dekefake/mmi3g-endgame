/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRGSElement;

class CGManeuverDescriptor {
public:
    const CGRGSElement &operator[](unsigned i) const __asm__("FUN_0833fbbc");
    void doClear() __asm__("FUN_08340178");
    void clear() __asm__("FUN_083401b4");

    int m_0;
};

class CGRGSIntersection : public CGManeuverDescriptor {
public:
    const CGRGSElement &at(unsigned index) const __asm__("FUN_0833fbf4");
};

const CGRGSElement &CGRGSIntersection::at(unsigned index) const
{
    return operator[](index);
}

void CGManeuverDescriptor::clear()
{
    doClear();
}
