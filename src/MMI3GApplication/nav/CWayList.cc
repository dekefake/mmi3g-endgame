/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWayList {
public:
    unsigned capacity() const __asm__("FUN_08212764");

private:
    int m_pad0;
    unsigned m_capacity;
};

unsigned CWayList::capacity() const
{
    return m_capacity;
}
