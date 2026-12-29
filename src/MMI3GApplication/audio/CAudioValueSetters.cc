/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SAudioItem4;

class SAudioItem4 {
public:
    SAudioItem4 &operator=(const SAudioItem4 &other) __asm__("FUN_08429642");

    signed char m_0;
    signed char m_1;
    signed char m_2;
};

SAudioItem4 &SAudioItem4::operator=(const SAudioItem4 &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_2 = other.m_2;
    return *this;
}
