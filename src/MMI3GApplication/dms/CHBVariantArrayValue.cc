/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: memcpy=0x08049910 _Znaj=0x0807e760 _ZdaPv=0x0807e79c __sdivsi3_i4=0x08048e3c _ZN7CHBListI15CHBVariantValueE7reserveEi=0x083281f4 _ZN7CHBListI15CHBVariantValueE6resizeEiRKS0_=0x083282e4 _ZN7CHBListI15CHBVariantValueE6insertEiiPKS0_=0x08328460 _ZN7CHBListI15CHBVariantValueEC1Ei=0x08327fa4 */
#include "CHBVariant.h"
#include "CHBList.h"

void *operator new[](unsigned size) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char sourceFile[] __asm__("s_09489494");

static inline int isAnyZero(const void *a, const void *b)
{
    return a == 0 || b == 0;
}

template <> void hbListCopy(CHBVariantValue *dst, const CHBVariantValue *src, int n) __asm__("FUN_08328178");
template <> CHBList<CHBVariantValue>::CHBList(int capacity);
template <> void CHBList<CHBVariantValue>::append(const CHBVariantValue &value) __asm__("FUN_083285b4");
template <> CHBVariantValue &CHBList<CHBVariantValue>::operator[](int i) __asm__("FUN_08328140");

template <> void hbListCopy(CHBVariantValue *dst, const CHBVariantValue *src, int n)
{
    if (isAnyZero(dst, src) || n < 0) {
        hbAssertFailed(51, sourceFile);
        return;
    }
    while (n-- > 0)
        dst[n] = src[n];
}

template <> CHBList<CHBVariantValue>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new CHBVariantValue[m_capacity])), m_default()
{
}

template void CHBList<CHBVariantValue>::reserve(int n);
template void CHBList<CHBVariantValue>::resize(int n, const CHBVariantValue &fill);
template void CHBList<CHBVariantValue>::insert(int index, int n, const CHBVariantValue *values);

class CHBVariantArrayData {
public:
    int reserve(int size) __asm__("FUN_0832829c");
    int set(unsigned index, const CHBVariant &value) __asm__("FUN_083285d0");

private:
    void *m_vtable;
    int m_references;
    unsigned m_count;
    unsigned m_capacity;
    int m_initial;
    int m_increment;
    CHBList<CHBVariantValue> m_items;
};

int CHBVariantArrayData::reserve(int size)
{
    if (size > m_capacity) {
        int capacity = ((size - 1) / m_increment + 1) * m_increment;
        m_items.reserve(capacity);
        m_capacity = capacity;
    }
    return 1;
}

int CHBVariantArrayData::set(unsigned index, const CHBVariant &value)
{
    if (index >= m_count) {
        CHBVariantValue empty;
        reserve(index + 1);
        while (index > m_count) {
            m_items.append(empty);
            m_count++;
        }
        m_count++;
        CHBVariantValue item(value.value());
        item.retain();
        m_items.append(item);
    } else {
        CHBVariantValue &item = m_items[index];
        item.release();
        item = value.value();
        item.retain();
    }
    return 1;
}
