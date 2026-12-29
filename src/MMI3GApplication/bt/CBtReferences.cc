/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBTraceScopeIndexD1Ev=0x0809b10c _ZdaPv=0x0807e79c */
class CHBTraceScopeIndex {
public:
    ~CHBTraceScopeIndex();

private:
    char *m_data;
};

CHBTraceScopeIndex::~CHBTraceScopeIndex()
{
    if (m_data)
        delete[] m_data;
}
