/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SXacData {
public:
    int get24() const __asm__("FUN_0823423e");
    int get368() const __asm__("FUN_0823424e");

private:
    int m_pad0[6];
    int m_24;
    int m_pad1[85];
    int m_368;
};
int SXacData::get24() const
{
    return m_24;
}

int SXacData::get368() const
{
    return m_368;
}
