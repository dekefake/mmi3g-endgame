/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13CHBVariantRowC1Ev=0x08327590 _ZN13CHBVariantRowD1Ev=0x083275a2 __udivsi3_i4=0x0804a33c _ZN7CHBListI13CHBVariantRowE6insertEiiPKS0_=0x08329f28 */
#include "CHBVariant.h"
#include "CHBList.h"

void *operator new[](unsigned size) throw();

template <> void hbListCopy(CHBVariantRow *dst, const CHBVariantRow *src, int n) __asm__("FUN_083277b0");
template <> void CHBList<CHBVariantRow>::reserve(int n) __asm__("FUN_08327800");
template <> void CHBList<CHBVariantRow>::append(const CHBVariantRow &value) __asm__("FUN_0832a07c");
template <> CHBVariantRow &CHBList<CHBVariantRow>::operator[](int i) __asm__("FUN_0832777c");

template void CHBList<CHBVariantRow>::insert(int index, int n, const CHBVariantRow *values);

class CHBVariantRowArray {
public:
    int reserve(unsigned size) __asm__("FUN_08329ee0");
    int set(unsigned index, const CHBVariantList &list) __asm__("FUN_0832a098");

private:
    void *m_vtable;
    int m_references;
    unsigned m_count;
    unsigned m_capacity;
    int m_initial;
    unsigned m_increment;
    CHBList<CHBVariantRow> m_rows;
};

int CHBVariantRowArray::reserve(unsigned size)
{
    if (size > m_capacity) {
        unsigned capacity = ((size - 1) / m_increment + 1) * m_increment;
        m_rows.reserve(capacity);
        m_capacity = capacity;
    }
    return 1;
}

int CHBVariantRowArray::set(unsigned index, const CHBVariantList &list)
{
    if (index >= m_count) {
        CHBVariantRow empty;
        reserve(index + 1);
        while (index > m_count) {
            m_rows.append(empty);
            m_count++;
        }
        m_count++;
        CHBVariantRow row(list.row());
        row.retain();
        m_rows.append(row);
    } else {
        CHBVariantRow &row = m_rows[index];
        row.release();
        row = list.row();
        row.retain();
    }
    return 1;
}
