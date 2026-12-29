/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPIPodEntryElem;
class SFolderSelectionEntry;
class SFolderSelectionItem;

class CFolderSelection {
public:
    SFolderSelectionItem &at(int index) const __asm__("FUN_087bbae4");
    const SFolderSelectionEntry &entryAt(int index) const __asm__("FUN_087bbb1c");
};

class CPIPodSortCList {
public:
    const CPIPodEntryElem &operator[](int i) const __asm__("FUN_087bcfb8");

    int m_0;
};

class CPIPodEntryList : public CPIPodSortCList {
public:
    const CPIPodEntryElem &operator[](int i) const __asm__("FUN_087bcff0");
};

class SFolderSelectionEntry {
public:
    int m_0;
};

class SFolderSelectionItem {
public:
    int m_0[2];
    SFolderSelectionEntry m_8;
};

const SFolderSelectionEntry &CFolderSelection::entryAt(int index) const
{
    return at(index).m_8;
}

const CPIPodEntryElem &CPIPodEntryList::operator[](int i) const
{
    return CPIPodSortCList::operator[](i);
}
