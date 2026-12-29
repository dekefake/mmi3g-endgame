/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CLongLongListC1ERKS_=0x087d1a14 _ZN18CLongLongListEntryC1ERKS_=0x0911f320 */
class CLongLongList {
public:
    CLongLongList(const CLongLongList &list);

private:
    int m_0[4];
};

struct CLongLongListEntry {
    CLongLongListEntry(const CLongLongListEntry &entry);

    int m_0;
    int m_4;
    CLongLongList m_list;
};

CLongLongListEntry::CLongLongListEntry(const CLongLongListEntry &entry)
    : m_0(entry.m_0), m_4(entry.m_4), m_list(entry.m_list)
{
}
