/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDiagDataBlock;
class CDiagDataBlocks;

class CDiagDataBlocks {
public:
    int isCopied(int index) const __asm__("FUN_08fd9e48");
    unsigned size(int index) const __asm__("FUN_08fd9e6c");
    const unsigned char *data(int index) const __asm__("FUN_08fd9e90");
    const CDiagDataBlock &at(int index) const __asm__("FUN_08fd9e10");

    int m_0;
};

class CDiagDataBlock {
public:
    int m_0;
    const unsigned char *m_4;
    int m_8;
};

int CDiagDataBlocks::isCopied(int index) const
{
    if (index >= m_0)
        return 0;
    return at(index).m_8;
}

unsigned CDiagDataBlocks::size(int index) const
{
    if (index >= m_0)
        return 0;
    return at(index).m_0;
}

const unsigned char *CDiagDataBlocks::data(int index) const
{
    if (index >= m_0)
        return 0;
    return at(index).m_4;
}
