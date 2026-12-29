/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CLwtSpellSearchC1Ev=0x0939142c _ZN20CAliasByLanguageDataC1Ev=0x08f289b4 _ZN20CLwtPoiEntryIteratorC1EP18CLwtPoiResultEntryPS1_i=0x08f25c08 _ZN24CLwtPoiCategorieIteratorC1EP16CLwtPoiCategoriePS1_i=0x08f1b344 */
class CLwtPoiCategorie;
class CLwtPoiResultEntry;

struct SLwtSpellReply {
    void init(int isUtf8) __asm__("FUN_08f0d5de");

    int m_0[3];
    unsigned short m_characters[256];
    unsigned short m_amount;
    char m_text[120];
    int m_isComplete;
    int m_isUtf8;
};

void SLwtSpellReply::init(int isUtf8)
{
    m_characters[0] = 0;
    m_amount = 0;
    m_text[0] = 0;
    m_isUtf8 = isUtf8;
    m_isComplete = 0;
}

class CLwtPoiCategorieIterator {
public:
    CLwtPoiCategorieIterator(CLwtPoiCategorie *categories, CLwtPoiCategorie **sorted, int amount);
    void setPosition(int index, char step, int isSorted) __asm__("FUN_08f1b372");

private:
    CLwtPoiCategorie *m_categories;
    CLwtPoiCategorie **m_sorted;
    int m_amount;
    int m_index;
    char m_step;
    int m_isSorted;
};

CLwtPoiCategorieIterator::CLwtPoiCategorieIterator(CLwtPoiCategorie *categories, CLwtPoiCategorie **sorted, int amount)
    : m_categories(categories), m_sorted(sorted), m_amount(amount), m_index(0), m_step(0), m_isSorted(0)
{
}

void CLwtPoiCategorieIterator::setPosition(int index, char step, int isSorted)
{
    m_index = index;
    m_step = step;
    m_isSorted = isSorted;
}

class CLwtPoiEntryIterator {
public:
    CLwtPoiEntryIterator(CLwtPoiResultEntry *entries, CLwtPoiResultEntry **sorted, int amount);
    void start(int position, int step, int isSorted) __asm__("FUN_08f25e70");

private:
    CLwtPoiResultEntry *m_entries;
    CLwtPoiResultEntry **m_sorted;
    int m_amount;
    int m_position;
    char m_step;
    int m_isSorted;
};

CLwtPoiEntryIterator::CLwtPoiEntryIterator(CLwtPoiResultEntry *entries, CLwtPoiResultEntry **sorted, int amount)
    : m_entries(entries), m_sorted(sorted), m_amount(amount), m_position(0), m_step(0), m_isSorted(0)
{
}

void CLwtPoiEntryIterator::start(int position, int step, int isSorted)
{
    m_position = position;
    m_step = step;
    m_isSorted = isSorted;
}

class CAliasByLanguageData {
public:
    CAliasByLanguageData();

private:
    int m_0;
    int m_4;
};

CAliasByLanguageData::CAliasByLanguageData() : m_0(0x3ffff), m_4(0x3ffff)
{
}

class CLwtSpellSearch {
public:
    CLwtSpellSearch();

private:
    unsigned short m_0;
    unsigned short m_2[256];
    unsigned short m_514;
    char m_516[120];
    int m_636;
};

CLwtSpellSearch::CLwtSpellSearch()
{
    m_514 = 0;
    m_636 = 0;
    m_0 = 0;
    m_516[0] = 0;
}

class CInputExpander {
public:
    void clear() __asm__("FUN_09385148");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12[257];
    int m_1040;
};

void CInputExpander::clear()
{
    m_1040 = 0;
    m_8 = 0;
    m_4 = 0;
    m_0 = 0;
}

class CLwtTryBestMatchPlus {
public:
    void swapRankings() __asm__("FUN_08f1082c");

private:
    int m_0[6118];
    int m_24472;
    int m_24476;
};

void CLwtTryBestMatchPlus::swapRankings()
{
    int ranking = m_24472;
    m_24472 = m_24476;
    m_24476 = ranking;
}

class CISLitIterator {
public:
    int m_0[51];
    const char *m_204;
    int m_208[402];
    unsigned short m_1816;
};

const char *getIteratorData(const CISLitIterator *iterator) __asm__("FUN_08f1a7e8");

const char *getIteratorData(const CISLitIterator *iterator)
{
    const char *data = iterator->m_204;
    return data + iterator->m_1816;
}
