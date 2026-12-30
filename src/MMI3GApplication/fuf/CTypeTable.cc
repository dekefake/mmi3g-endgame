/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTypeTable {
public:
    int getWordsPerRow() const __asm__("FUN_08e76628");

private:
    int m_pad0[2];
    int m_wordsPerRow;
};

int CTypeTable::getWordsPerRow() const
{
    return m_wordsPerRow;
}
