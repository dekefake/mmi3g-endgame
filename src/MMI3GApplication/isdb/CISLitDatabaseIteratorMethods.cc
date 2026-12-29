/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CISLitArea {
public:
    int m_0;
};

class CISLitDatabaseIterator {
public:
    const CISLitArea *getTileArea() const __asm__("FUN_0822c408");
    void close() __asm__("FUN_0822c41c");
    void setBlock(void *block) __asm__("FUN_08ccea0c");

private:
    int m_0[525];
    CISLitArea m_tileArea;
};

const CISLitArea *CISLitDatabaseIterator::getTileArea() const
{
    return &m_tileArea;
}

void CISLitDatabaseIterator::close()
{
    setBlock(0);
}
