/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLaneLink {
public:
    void assign() __asm__("FUN_082944ac");

private:
    short m_0;
};

void CLaneLink::assign()
{
    m_0 = 0;
}
