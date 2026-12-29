/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation;

class CGNavDCHelper {
public:
    void setNextWaypoint(const CNavLocation &location) __asm__("FUN_08da8bc4");

    int m_0[46];
};

class CGNavDCHelperRT2Object : public CGNavDCHelper {
public:
    void setNextWaypoint(const CNavLocation &location) __asm__("FUN_08da7630");
    void vf14() __asm__("FUN_08da7654");
    void vf18() __asm__("FUN_08da7678");
    int vf20() const __asm__("FUN_08da76c0");
    void vf28() __asm__("FUN_08da7714");
    void doVf18() __asm__("FUN_08da88cc");
    void doVf28() __asm__("FUN_08da896c");
    void doVf14() __asm__("FUN_08da8c34");

private:
    int m_184;
};

void CGNavDCHelperRT2Object::setNextWaypoint(const CNavLocation &location)
{
    CGNavDCHelper::setNextWaypoint(location);
}

void CGNavDCHelperRT2Object::vf14()
{
    doVf14();
}

void CGNavDCHelperRT2Object::vf18()
{
    doVf18();
}

int CGNavDCHelperRT2Object::vf20() const
{
    return m_184;
}

void CGNavDCHelperRT2Object::vf28()
{
    doVf28();
}
