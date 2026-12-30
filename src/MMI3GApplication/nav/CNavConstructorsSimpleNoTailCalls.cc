/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGtmTourListC1Eii=0x08234170 _ZN15CGtmTourEntriesC1Ev=0x08230f44 */
class CGtmTourEntries;
class CGtmTourList;

class CGtmTourEntries {
public:
    CGtmTourEntries();

    int m_0[790];
};

class CGtmTourList {
public:
    CGtmTourList(int owner, int size);
    void reset() __asm__("FUN_08234100");

    int m_owner;
    CGtmTourEntries m_entries;
    int m_size;
};

CGtmTourList::CGtmTourList(int owner, int size)
    : m_owner(owner), m_size(size)
{
    reset();
}
