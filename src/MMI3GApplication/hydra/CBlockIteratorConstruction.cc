/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN14CBlockIteratorC2EPKvj=0x080b6258 */

class CBlockIterator {
public:
    CBlockIterator(const void *value1, unsigned int value2);

private:
    const void *m_0;
    unsigned m_4;
};

CBlockIterator::CBlockIterator(const void *value1, unsigned int value2)
{
    m_0 = value1;
    m_4 = value2;
}
