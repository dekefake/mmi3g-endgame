/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTypeTable {
public:
    int isSet(int column, int row) const __asm__("FUN_08e76490");
    unsigned *getRow(int row) const __asm__("FUN_08e765e8");
    unsigned *getRowEnd(int row) const __asm__("FUN_08e76604");

private:
    unsigned *m_bits;
    int m_size;
    int m_wordsPerRow;
};

class CNormalType {
public:
    int isFrozen() const __asm__("FUN_08e73fb4");

private:
    int m_0[18];
    int m_isComplete;
    int m_isOpen;
};

int CTypeTable::isSet(int column, int row) const
{
    return m_bits[row * m_wordsPerRow + (column >> 5)] & 1 << (column - (column >> 5) * 32);
}

unsigned *CTypeTable::getRow(int row) const
{
    return m_bits + row * m_wordsPerRow;
}

unsigned *CTypeTable::getRowEnd(int row) const
{
    return getRow(row) + m_wordsPerRow;
}

int CNormalType::isFrozen() const
{
    return m_isComplete && !m_isOpen;
}
