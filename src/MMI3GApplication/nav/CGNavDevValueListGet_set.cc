/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGNavLocationaSERKS_=0x0834498c */
class CGNavLocation {
public:
    CGNavLocation &operator=(const CGNavLocation &other);

private:
    int m_0[8];
};

class CGNavDevValueListGet {
public:
    void set(const CGNavLocation &location, unsigned char options, int sortOrder, int maximum) __asm__("FUN_08da3d3c");

private:
    int m_0[3];
    CGNavLocation m_location;
    unsigned char m_options;
    int m_sortOrder;
    int m_maximum;
    int m_56[12];
    int m_104;
};

void CGNavDevValueListGet::set(const CGNavLocation &location, unsigned char options, int sortOrder, int maximum)
{
    m_location = location;
    m_options = options;
    m_sortOrder = sortOrder;
    m_104 = 1;
    m_maximum = maximum;
}
