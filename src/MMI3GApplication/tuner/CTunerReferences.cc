/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CPositionSetD1Ev=0x088bbba8 _ZdaPv=0x0807e79c */
class CPositionSet {
public:
    ~CPositionSet();

private:
    char *m_data;
};

CPositionSet::~CPositionSet()
{
    if (m_data)
        delete[] m_data;
}
