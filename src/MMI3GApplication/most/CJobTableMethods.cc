/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CJobTable {
public:
    unsigned available() __asm__("FUN_09043b86");
    void dump() __asm__("FUN_09043b78");

private:
    int m_0[5];
    unsigned m_available;
};

unsigned CJobTable::available()
{
    return m_available;
}

void CJobTable::dump()
{
}
