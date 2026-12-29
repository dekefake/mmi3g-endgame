/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 memcpy=0x08049910 _ZN14CMediaItemListC2ERKS_=0x09182f78 */

void *operator new[](unsigned size);
extern "C" void *memcpy(void *target, const void *source, unsigned size);

struct SMediaListItem {
    int m_data[5];
};

void copyItems(SMediaListItem *target, const SMediaListItem *source, int count) __asm__("FUN_0879214c");

class CMediaItemList {
public:
    CMediaItemList(const CMediaItemList &other);

private:
    int m_count;
    int m_capacity;
    SMediaListItem *m_items;
    SMediaListItem m_default;
};

CMediaItemList::CMediaItemList(const CMediaItemList &other)
    : m_count(other.m_count), m_capacity(other.m_capacity),
      m_items(other.m_capacity ? new SMediaListItem[other.m_capacity] : 0), m_default(other.m_default)
{
    if (m_count)
        copyItems(m_items, other.m_items, m_count);
}
