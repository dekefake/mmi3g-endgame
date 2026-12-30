/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z10lowerBoundI9T080da2e89O080da2e8EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x080da00c _ZN15CTmcOrderedListI9T080da2e89O080da2e8E3addEPS0_=0x080da2e8 _Z10lowerBoundI9T080da3689O080da368EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x080d9d68 _ZN15CTmcOrderedListI9T080da3689O080da368E3addEPS0_=0x080da368 _Z10lowerBoundI9T080da3e89O080da3e8EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x080d9ac4 _ZN15CTmcOrderedListI9T080da3e89O080da3e8E3addEPS0_=0x080da3e8 _Z10lowerBoundI9T080daab89O080daab8EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x080da4a8 _ZN15CTmcOrderedListI9T080daab89O080daab8E3addEPS0_=0x080daab8 _Z10lowerBoundI9T08559f109O08559f10EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x08559cac _ZN15CTmcOrderedListI9T08559f109O08559f10E3addEPS0_=0x08559f10 _Z10lowerBoundI9T085b07449O085b0744EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x085b03a4 _ZN15CTmcOrderedListI9T085b07449O085b0744E3addEPS0_=0x085b0744 _Z10lowerBoundI9T08c592b49O08c592b4EiPKT_RK15CTmcOrderedListIS2_T0_ERKS6_=0x08c591d8 _ZN15CTmcOrderedListI9T08c592b49O08c592b4E3addEPS0_=0x08c592b4 */
#include "CHBList.h"

template <class T, class Order> struct CTmcOrderedList : CHBList<T *> {
    int m_allowDuplicates;
    Order m_order;

    void insertAt(int index, T *value) { this->insert(index, 1, &value); }
    int add(T *value);
};

template <class T, class Order>
int lowerBound(const T *value, const CTmcOrderedList<T, Order> &list, const Order &order);

template <class T, class Order> int CTmcOrderedList<T, Order>::add(T *value)
{
    int added = 0;
    int index = lowerBound(value, *this, m_order);
    if (m_allowDuplicates || index >= this->m_count || m_order.compare((*this)[index], value)) {
        insertAt(index, value);
        added = 1;
    }
    return added;
}

struct T080da2e8;
struct O080da2e8 {
    int compare(const T080da2e8 *a, const T080da2e8 *b) const __asm__("FUN_080d9fcc");
};
template <> T080da2e8 *&CHBList<T080da2e8 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T080da2e8 *>::insert(int index, int n, T080da2e8 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T080da2e8, O080da2e8>::add(T080da2e8 *value);

struct T080da368;
struct O080da368 {
    int compare(const T080da368 *a, const T080da368 *b) const __asm__("FUN_080d9d28");
};
template <> T080da368 *&CHBList<T080da368 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T080da368 *>::insert(int index, int n, T080da368 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T080da368, O080da368>::add(T080da368 *value);

struct T080da3e8;
struct O080da3e8 {
    int compare(const T080da3e8 *a, const T080da3e8 *b) const __asm__("FUN_080d9a84");
};
template <> T080da3e8 *&CHBList<T080da3e8 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T080da3e8 *>::insert(int index, int n, T080da3e8 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T080da3e8, O080da3e8>::add(T080da3e8 *value);

struct T080daab8;
struct O080daab8 {
    int compare(const T080daab8 *a, const T080daab8 *b) const __asm__("FUN_080da468");
};
template <> T080daab8 *&CHBList<T080daab8 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T080daab8 *>::insert(int index, int n, T080daab8 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T080daab8, O080daab8>::add(T080daab8 *value);

struct T08559f10;
struct O08559f10 {
    int compare(const T08559f10 *a, const T08559f10 *b) const __asm__("FUN_08559c6c");
};
template <> T08559f10 *&CHBList<T08559f10 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T08559f10 *>::insert(int index, int n, T08559f10 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T08559f10, O08559f10>::add(T08559f10 *value);

struct T085b0744;
struct O085b0744 {
    int compare(const T085b0744 *a, const T085b0744 *b) const __asm__("FUN_085b0368");
};
template <> T085b0744 *&CHBList<T085b0744 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T085b0744 *>::insert(int index, int n, T085b0744 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T085b0744, O085b0744>::add(T085b0744 *value);

struct T08c592b4;
struct O08c592b4 {
    int compare(const T08c592b4 *a, const T08c592b4 *b) const __asm__("FUN_08c59198");
};
template <> T08c592b4 *&CHBList<T08c592b4 *>::operator[](int index) __asm__("FUN_0805f3e4");
template <> void CHBList<T08c592b4 *>::insert(int index, int n, T08c592b4 *const *values) __asm__("FUN_0805f480");
template int CTmcOrderedList<T08c592b4, O08c592b4>::add(T08c592b4 *value);
