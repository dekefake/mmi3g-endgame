/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBrowserLanguage;
class SBrowserLanguageMapEntry;

class CBrowserLanguageMap {
public:
    SBrowserLanguageMapEntry &doAt(int index) __asm__("FUN_0881fc6c");
    SBrowserLanguage *&at(int index) __asm__("FUN_0881fca4");
};

class SBrowserLanguageMapEntry {
public:
    int m_0;
    SBrowserLanguage *m_4;
};

SBrowserLanguage *&CBrowserLanguageMap::at(int index)
{
    return doAt(index).m_4;
}
