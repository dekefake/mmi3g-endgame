/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevPositionAttributes {
public:
    void setExtension(unsigned char extension) __asm__("FUN_08d91af4");

private:
    int m_0[6];
    unsigned char m_extension;
};

void CGNavDevPositionAttributes::setExtension(unsigned char extension)
{
    m_extension = extension;
}
