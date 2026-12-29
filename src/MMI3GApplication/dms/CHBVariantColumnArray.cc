/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 __movstrSI12_i4=0x0804d180 memcpy=0x08049910 _Znaj=0x0807e760 _ZdaPv=0x0807e79c __sdivsi3_i4=0x08048e3c _ZN16CHBVariantColumnC1Ev=0x0832b36c _ZN16CHBVariantColumnC1EPK9CHBStringRK15CHBVariantValue=0x0832b384 _ZN7CHBListI16CHBVariantColumnE6insertEiiPKS0_=0x08333df4 _ZN7CHBListI16CHBVariantColumnE7reserveEi=0x08333b70 */
#include "CHBVariantColumn.h"
#include "CHBList.h"

void *operator new[](unsigned size) throw();

template <> void hbListCopy(CHBVariantColumn *dst, const CHBVariantColumn *src, int n) __asm__("FUN_08333b00");
template <> void CHBList<CHBVariantColumn>::reserve(int n);
template <> void CHBList<CHBVariantColumn>::append(const CHBVariantColumn &value) __asm__("FUN_08334028");
template <> CHBVariantColumn &CHBList<CHBVariantColumn>::operator[](int i) __asm__("FUN_08333ac8");
template <> const CHBVariantColumn &CHBList<CHBVariantColumn>::operator[](int i) const __asm__("FUN_0833395c");

template void CHBList<CHBVariantColumn>::insert(int index, int n, const CHBVariantColumn *values);

class CHBStringOrder {
public:
    int compare(const CHBString &a, const CHBString &b) const __asm__("FUN_08305d20");
};

class CHBVariantColumnArray {
public:
    int find(const CHBString &name, int &index) const __asm__("FUN_083339d4");
    int reserve(int size) __asm__("FUN_08333c30");
    int set(const CHBString &name, const CHBVariant &value) __asm__("FUN_08333f54");
    int set(unsigned index, const CHBVariantColumn &column) __asm__("FUN_08334044");

private:
    void *m_vtable;
    int m_references;
    unsigned m_count;
    unsigned m_capacity;
    int m_initial;
    int m_increment;
    CHBList<CHBVariantColumn> m_columns;
};

int CHBVariantColumnArray::find(const CHBString &name, int &index) const
{
    if (name.length() == 0) {
        index = -1;
        return 0;
    }
    int count = m_count;
    int first = 0;
    index = first;
    while (count > 0) {
        int half = count / 2;
        index = first + half;
        CHBStringOrder order;
        int result = order.compare(*m_columns[index].m_name, name);
        if (result == 0)
            return 1;
        if (result < 0) {
            count = count - half - 1;
            index++;
            first = index;
        } else {
            count = half;
        }
    }
    return 0;
}

int CHBVariantColumnArray::reserve(int size)
{
    if (size > m_capacity) {
        int capacity = ((size - 1) / m_increment + 1) * m_increment;
        m_columns.reserve(capacity);
        m_capacity = capacity;
    }
    return 1;
}

int CHBVariantColumnArray::set(const CHBString &name, const CHBVariant &value)
{
    int index = 0;
    if (find(name, index)) {
        CHBVariantValue &old = m_columns[index].m_value;
        old.release();
        old = value.value();
        old.retain();
    } else {
        if (index < 0)
            return -1;
        CHBString key(name);
        CHBVariantColumn column(&key, value.value());
        column.retain();
        m_columns.insert(index, 1, &column);
        m_count++;
    }
    return index;
}

int CHBVariantColumnArray::set(unsigned index, const CHBVariantColumn &column)
{
    if (index >= m_count) {
        CHBVariantColumn empty;
        reserve(index + 1);
        while (index > m_count) {
            m_columns.append(empty);
            m_count++;
        }
        m_count++;
        CHBVariantColumn item(*column.data());
        item.retain();
        m_columns.append(item);
    } else {
        CHBVariantColumn &item = m_columns[index];
        item.release();
        item = *column.data();
        item.retain();
    }
    return 1;
}
