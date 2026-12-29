/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScoutTree {
public:
    int get112() const __asm__("FUN_082460a4");

private:
    int m_pad0[28];
    int m_112;
};

int CScoutTree::get112() const
{
    return m_112;
}
