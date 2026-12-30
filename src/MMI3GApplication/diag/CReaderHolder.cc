/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CReaderHolderC1EPv=0x08954758 */

class CReaderHolder {
public:
    CReaderHolder(void *ptr);

private:
    int m_0;
    void *m_4;
};

CReaderHolder::CReaderHolder(void *ptr)
    : m_0(1), m_4(ptr)
{
}
