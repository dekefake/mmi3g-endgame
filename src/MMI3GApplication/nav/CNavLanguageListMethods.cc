/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLanguage;

class CNavLanguageListData {
public:
    void clear() __asm__("FUN_08e3bb4c");
    void append(const CNavLanguage &language) __asm__("FUN_08e3bdc4");

    int m_0;
};

class CNavLanguageList {
public:
    void clear() __asm__("FUN_08e3bb88");
    bool append(const CNavLanguage &language) __asm__("FUN_08e3bde0");

private:
    int m_0[5];
    CNavLanguageListData m_20;
};

void CNavLanguageList::clear()
{
    m_20.clear();
}

bool CNavLanguageList::append(const CNavLanguage &language)
{
    m_20.append(language);
    return true;
}
