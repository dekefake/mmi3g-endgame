/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CGdbLineRef {
public:
    void setRawRouteRange(unsigned short value, unsigned short value2) __asm__("FUN_08cb8a48");

    int m_pad[2];
    char m_fill2[2];
    short m_value;
    short m_value2;
};

void CGdbLineRef::setRawRouteRange(unsigned short value, unsigned short value2)
{
    m_value = value;
    m_value2 = value2;
}
