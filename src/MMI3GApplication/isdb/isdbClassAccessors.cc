/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHRIObject {
public:
    int get300() const __asm__("FUN_08212c44");
    int get272() const __asm__("FUN_082148d8");

private:
    int m_pad0[68];
    int m_272;
    int m_pad1[6];
    int m_300;
};
int CHRIObject::get300() const
{
    return m_300;
}

int CHRIObject::get272() const
{
    return m_272;
}
