/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLimLocation;
class CLimLocationPart;

class CLimLocationPart {
public:
    virtual int type();
};

class CLimLocation {
public:
    int partType() __asm__("FUN_08f09c54");
    CLimLocationPart &part() { return m_532; }

    int m_0[133];
    CLimLocationPart m_532;
};

int CLimLocation::partType()
{
    return part().type();
}
