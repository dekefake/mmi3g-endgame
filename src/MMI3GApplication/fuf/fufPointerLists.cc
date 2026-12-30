/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CHBListIP15CPatternCommandEC1Ev=0x08e6266c */

class CPatternCommand;

template <class T>
class CHBList {
public:
    CHBList();

private:
    T *m_items;
    int m_amount;
    int m_capacity;
    T *m_default;
};

template <class T>
CHBList<T>::CHBList()
    : m_items(0), m_amount(0), m_capacity(0), m_default(0)
{
}

template CHBList<CPatternCommand *>::CHBList();
