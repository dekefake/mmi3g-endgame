/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNodeListData {
public:
    unsigned size() const __asm__("FUN_0820e2fc");

private:
    int m_pad0[5];
    unsigned m_size;
};

unsigned CNodeListData::size() const
{
    return m_size;
}
