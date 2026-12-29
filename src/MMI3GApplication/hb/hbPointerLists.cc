/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CHBListI10SHbRecord4EC1Ev=0x088f3a14 */

class SHbRecord4;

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

template CHBList<SHbRecord4>::CHBList();
