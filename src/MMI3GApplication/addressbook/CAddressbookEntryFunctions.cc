/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CUnsignedIntListC1Ev=0x08073e7c _ZN17CAddressbookEntryC1Ei=0x09072e4c */
class CUnsignedIntList {
public:
    CUnsignedIntList();
};

class CAddressbookEntry {
public:
    CAddressbookEntry(int value);

    int m_pad[2];
    CUnsignedIntList m_unsignedIntList;
};

int handle(int, CAddressbookEntry *) __asm__("FUN_09072dcc");

CAddressbookEntry::CAddressbookEntry(int value)
{
    handle(value, this);
}
