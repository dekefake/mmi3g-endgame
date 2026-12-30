/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CMUSparePartHolderC1EPv=0x0895523c */

class CMUSparePartHolder {
public:
    CMUSparePartHolder(void *ptr);

private:
    int m_0;
    void *m_4;
};

CMUSparePartHolder::CMUSparePartHolder(void *ptr)
    : m_0(1), m_4(ptr)
{
}
