/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTableFilter;
class STmcTableRecord;
class TmcSourceList;

class CTmcTableFilter {
public:
    void start() __asm__("FUN_082564b8");
    int tmcNextListSource() __asm__("FUN_08256c20");
    int tmcSourceList() __asm__("FUN_08256c58");
    int tmcReplaceSource() __asm__("FUN_08256cb8");
    bool tmcSourceList2() __asm__("FUN_08256d10");
    bool tmcSourceList3() __asm__("FUN_08256d2c");
    void tmcResetSource() __asm__("FUN_08256e34");
    int accepts(const STmcTableRecord *record) __asm__("FUN_082585ac");

    int m_0;
    int m_4;
};

class TmcSourceList {
public:
    int doTmcSourceList(CTmcTableFilter *) __asm__("FUN_082568dc");

    int m_0;
    int m_4;
    int m_8;
};

class STmcTableRecord {
public:
    int m_0;
    char m_4[2];
    signed char m_6;
};

void tmcLoadRangeSource(CTmcTableFilter *) __asm__("FUN_082563a0");
int tmcKeyCovers(const CTmcTableFilter *, const STmcTableRecord *) __asm__("FUN_082564fc");
int tmcNextListSource(TmcSourceList *, CTmcTableFilter *) __asm__("FUN_08256860");
int tmcReplaceSource(TmcSourceList *, const CTmcTableFilter *) __asm__("FUN_082569a8");
void tmcResetSource(CTmcTableFilter *) __asm__("FUN_08256a4c");
TmcSourceList *tmcSourceList() __asm__("FUN_08256adc");
int navTime() __asm__("FUN_08e882c4");

void CTmcTableFilter::start()
{
    if (m_4 == -1 || (navTime() - m_4) > 29999)
        tmcLoadRangeSource(this);
}

int CTmcTableFilter::tmcNextListSource()
{
    if (!this)
        return -1;
    return ::tmcNextListSource(::tmcSourceList(), this);
}

int CTmcTableFilter::tmcSourceList()
{
    if (!this)
        return -1;
    return ::tmcSourceList()->doTmcSourceList(this);
}

int CTmcTableFilter::tmcReplaceSource()
{
    if (!this)
        return -1;
    return ::tmcReplaceSource(::tmcSourceList(), this);
}

bool CTmcTableFilter::tmcSourceList2()
{
    return !::tmcSourceList()->m_4;
}

bool CTmcTableFilter::tmcSourceList3()
{
    return ::tmcSourceList()->m_8 == 2;
}

void CTmcTableFilter::tmcResetSource()
{
    if (this)
        ::tmcResetSource(this);
}

int CTmcTableFilter::accepts(const STmcTableRecord *record)
{
    if (!record->m_6)
        return 1;
    return tmcKeyCovers(this, record);
}
