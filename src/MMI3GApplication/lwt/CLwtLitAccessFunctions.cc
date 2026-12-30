/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CLwtLitAccessD1Ev=0x08f09610 */
class CISLitCodeTable;
class CISLitColumns;
class CISLitSearchMatch;
class CISLitSearchPool;

class CLwtLitAccess {
public:
    int getNextCharacters(CISLitColumns *isLitColumns, void *value, unsigned short &value2, int value3, int value4) __asm__("FUN_08f09798");
    int find(int value, int value2, int value3, const char *text, CISLitSearchMatch *isLitSearchMatch, int &value4, CISLitCodeTable *isLitCodeTable, void *value5) __asm__("FUN_08f09868");
    ~CLwtLitAccess();
    void close() __asm__("FUN_08f09580");

    int m_pad;
    CISLitSearchPool *m_isLitSearchPool;
    int m_pad2[7];
    int m_value;
};

class CISLitSearchPool {
public:
    int getNextCharacters(CISLitColumns *, void *, unsigned short &, int, int) __asm__("FUN_08ccbbe8");
    int find(int, int, int, const char *, CISLitSearchMatch *, int &, CISLitCodeTable *, void *) __asm__("FUN_08ccbff8");
};

class CLwtSDSDataCollectorStrListData {
public:
    int m_pad[2];
};

class CLwtSDSDataCollectorStrList {
public:
    int addLanguage(const char *text) __asm__("FUN_08f21d0c");

    int m_pad[8];
    int m_value;
    CLwtSDSDataCollectorStrListData m_lwtSDSDataCollectorStrListData[1];
};

int copyLitText(void *, const char *, int) __asm__("FUN_08cd01ec");

int CLwtLitAccess::getNextCharacters(CISLitColumns *isLitColumns, void *value, unsigned short &value2, int value3, int value4)
{
    m_value |= 4;
    int nextCharacters = m_isLitSearchPool->getNextCharacters(isLitColumns, value, value2, value3, value4);
    m_value &= -5;
    return nextCharacters;
}

int CLwtLitAccess::find(int value, int value2, int value3, const char *text, CISLitSearchMatch *isLitSearchMatch, int &value4, CISLitCodeTable *isLitCodeTable, void *value5)
{
    m_value |= 16;
    int index = m_isLitSearchPool->find(value, value2, value3, text, isLitSearchMatch, value4, isLitCodeTable, value5);
    m_value &= -17;
    return index;
}

int CLwtSDSDataCollectorStrList::addLanguage(const char *text)
{
    int value = m_value;
    if ((unsigned)value <= 3) {
        copyLitText(&m_lwtSDSDataCollectorStrListData[(unsigned)value], text, 8);
        m_value++;
    }
    return 0;
}

CLwtLitAccess::~CLwtLitAccess()
{
    close();
}
