/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17CHBListReverseOpsI13CHBListItem12E11lastIndexOfEPKv=0x08071198 _ZNK17CHBListReverseOpsI13CHBListItem44E11lastIndexOfEPKv=0x08085998 _ZNK17CHBListReverseOpsI13CNavListItemAE11lastIndexOfEPKv=0x080e8ddc _ZNK17CHBListReverseOpsI13CNavListItemBE11lastIndexOfEPKv=0x081142c0 _ZNK17CHBListReverseOpsI14CNavListItem88E11lastIndexOfEPKv=0x0811e90c _ZNK17CHBListReverseOpsI14CMediaListItemE11lastIndexOfEPKv=0x083d0c38 _ZNK17CHBListReverseOpsI12CMapListItemE11lastIndexOfEPKv=0x08d352a8 */

template <typename T>
class CHBListReverseOps {
public:
    int m_count;
    int m_capacity;
    char *m_data;

    int lastIndexOf(const void *query) const;
};

template <typename T>
int CHBListReverseOps<T>::lastIndexOf(const void *query) const
{
    int i = -1;
    int n = m_count;
    if (n > 0) {
        i = n;
        int off = n * T::kStride;
        for (;;) {
            i--;
            off -= T::kStride;
            if (i == -1)
                break;
            if (T::matches(query, m_data + off))
                return i;
        }
    }
    return i;
}

struct CHBListItem12 {
    enum { kStride = 12 };
    static int matches(const void *query, void *item) __asm__("FUN_080710fc");
};
template int CHBListReverseOps<CHBListItem12>::lastIndexOf(const void *query) const;

struct CHBListItem44 {
    enum { kStride = 44 };
    static int matches(const void *query, void *item) __asm__("FUN_080969e4");
};
template int CHBListReverseOps<CHBListItem44>::lastIndexOf(const void *query) const;

struct CNavListItemA {
    enum { kStride = 20 };
    static int matches(const void *query, void *item) __asm__("FUN_080f80d8");
};
template int CHBListReverseOps<CNavListItemA>::lastIndexOf(const void *query) const;

struct CNavListItemB {
    enum { kStride = 20 };
    static int matches(const void *query, void *item) __asm__("FUN_08d66d38");
};
template int CHBListReverseOps<CNavListItemB>::lastIndexOf(const void *query) const;

struct CNavListItem88 {
    enum { kStride = 88 };
    static int matches(const void *query, void *item) __asm__("FUN_08d3140c");
};
template int CHBListReverseOps<CNavListItem88>::lastIndexOf(const void *query) const;

struct CMediaListItem {
    enum { kStride = 20 };
    static int matches(const void *query, void *item) __asm__("FUN_08467964");
};
template int CHBListReverseOps<CMediaListItem>::lastIndexOf(const void *query) const;

struct CMapListItem {
    enum { kStride = 20 };
    static int matches(const void *query, void *item) __asm__("FUN_081b029c");
};
template int CHBListReverseOps<CMapListItem>::lastIndexOf(const void *query) const;
