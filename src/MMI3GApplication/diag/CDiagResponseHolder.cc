/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CDiagResponseHolderC1EPv=0x089547b0 */

class CDiagResponseHolder {
public:
    CDiagResponseHolder(void *ptr);

private:
    int m_0;
    void *m_4;
};

CDiagResponseHolder::CDiagResponseHolder(void *ptr)
    : m_0(1), m_4(ptr)
{
}
