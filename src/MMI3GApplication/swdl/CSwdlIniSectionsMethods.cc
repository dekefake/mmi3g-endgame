/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlEntryRef;
class CSwdlIniEntry;
class CSwdlIniSection;
class CSwdlSectionRef;

class CSwdlEntryListData {
public:
    void append(const CSwdlEntryRef &entry) __asm__("FUN_086e2200");

    int m_0;
};

class CSwdlEntryList {
public:
    void append(const CSwdlEntryRef &entry) __asm__("FUN_086e221c");

    int m_0;
    CSwdlEntryListData m_4;
};

class CSwdlIniEntriesData {
public:
    CSwdlIniEntry &at(int index) __asm__("FUN_086e0104");

    int m_0;
};

class CSwdlIniEntries {
public:
    CSwdlIniEntry &at(int index) __asm__("FUN_086e0138");

    int m_0;
    CSwdlIniEntriesData m_4;
};

class CSwdlIniSectionsData {
public:
    CSwdlIniSection &at(int index) __asm__("FUN_086dfa5c");

    int m_0;
};

class CSwdlIniSections {
public:
    CSwdlIniSection &at(int index) __asm__("FUN_086dfa90");

    int m_0;
    CSwdlIniSectionsData m_4;
};

class CSwdlSectionListData {
public:
    void append(const CSwdlSectionRef &section) __asm__("FUN_086e1f4c");

    int m_0;
};

class CSwdlSectionList {
public:
    void append(const CSwdlSectionRef &section) __asm__("FUN_086e1f68");

    int m_0;
    CSwdlSectionListData m_4;
};

CSwdlIniSection &CSwdlIniSections::at(int index)
{
    return m_4.at(index);
}

CSwdlIniEntry &CSwdlIniEntries::at(int index)
{
    return m_4.at(index);
}

void CSwdlSectionList::append(const CSwdlSectionRef &section)
{
    m_4.append(section);
}

void CSwdlEntryList::append(const CSwdlEntryRef &entry)
{
    m_4.append(entry);
}
