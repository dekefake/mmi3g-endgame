/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMemoryRange {
public:
    unsigned size() const __asm__("FUN_086f5fd0");
    int id() const __asm__("FUN_086f5fe0");
    const char *directory() const __asm__("FUN_086f71b4");

private:
    int m_pad0;
    unsigned m_size;
    int m_id;
    const char *m_directory;
};

unsigned CMemoryRange::size() const
{
    return m_size;
}

int CMemoryRange::id() const
{
    return m_id;
}

const char *CMemoryRange::directory() const
{
    return m_directory;
}
