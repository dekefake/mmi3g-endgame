/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI12SHbListItem1ED1Ev=0x08052a70 __movstrSI12_i4=0x0804d180 _ZN7CHBListI12SHbListItem2E6removeEii=0x080939b0 _ZN7CHBListI12SHbListItem3ED1Ev=0x080d517c _ZN7CHBListI12SHbListItem4ED1Ev=0x080d51d4 _ZN7CHBListI12SHbListItem5ED1Ev=0x080e40d4 _ZN7CHBListI12SHbListItem6ED1Ev=0x083e0958 _ZN7CHBListI12SHbListItem7ED1Ev=0x08475038 _ZN7CHBListI12SHbListItem8ED1Ev=0x085906a8 _ZN7CHBListI12SHbListItem9ED1Ev=0x08591f68 _Znaj=0x0807e760 _Z10hbListCopyI13SHbListItem10EvPT_PKS1_i=0x0857678c _ZN7CHBListI13SHbListItem10E7reserveEi=0x085cdd30 _Z10hbListCopyI13SHbListItem11EvPT_PKS1_i=0x0869c308 _ZN7CHBListI13SHbListItem11E7reserveEi=0x0869cab4 _Z10hbListCopyI13SHbListItem12EvPT_PKS1_i=0x0899fe00 _ZN7CHBListI13SHbListItem12E7reserveEi=0x0899fe60 _ZN7CHBListI13SHbListItem13E6removeEii=0x08da2010 */
#include "CHBList.h"
#include "CHBString.h"

struct SHbListItem1 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem1>::~CHBList();

struct SHbListItem2 {
    int m_d[3];
};
template <> void CHBList<SHbListItem2>::remove(int first, int last)
{
    if (!hbListCheckRemove(this, first, last, 779))
        return;
    int i = last + 1;
    int j = first;
    while (i < m_count)
        m_data[j++] = m_data[i++];
    m_count += first - last - 1;
}

struct SHbListItem3 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem3>::~CHBList();

struct SHbListItem4 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem4>::~CHBList();

struct SHbListItem5 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem5>::~CHBList();

struct SHbListItem6 {
    char m_a[4];
    CHBString m_s;
    char m_pad[8];
};
template CHBList<SHbListItem6>::~CHBList();

struct SHbListItem7 {
    char m_a[4];
    CHBString m_s;
    char m_pad[8];
};
template CHBList<SHbListItem7>::~CHBList();

struct SHbListItem8 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem8>::~CHBList();

struct SHbListItem9 {
    char m_a[4];
    CHBString m_s;
    char m_pad[0];
};
template CHBList<SHbListItem9>::~CHBList();

struct SHbListItem10 {
    int m_d[2];
};
template void CHBList<SHbListItem10>::reserve(int n);

struct SHbListItem11 {
    int m_d[2];
};
template void CHBList<SHbListItem11>::reserve(int n);

struct SHbListItem12 {
    int m_d[2];
};
template void CHBList<SHbListItem12>::reserve(int n);

struct SHbListItem13 {
    int m_d[3];
};
template <> void CHBList<SHbListItem13>::remove(int first, int last)
{
    if (!hbListCheckRemove(this, first, last, 779))
        return;
    int i = last + 1;
    int j = first;
    while (i < m_count)
        m_data[j++] = m_data[i++];
    m_count += first - last - 1;
}
