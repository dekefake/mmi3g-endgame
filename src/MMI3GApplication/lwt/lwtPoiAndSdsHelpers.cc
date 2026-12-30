/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-builtin -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 fprintf=0x0804a7f0 readdir=0x08049f4c closedir=0x0804cee0 strstr=0x0804ae2c strlen=0x0804cc08 opendir=0x0804ba88 sprintf=0x0804bf58 _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN11CNameLookupD1Ev=0x08ccb598 _ZN22CISLitDatabaseIteratorD1Ev=0x0822c41c _ZN14CLitTargetBaseD2Ev=0x0822c488 _ZTV21CLwtPoiLocationTarget=0x09423e78 _ZN21CLwtPoiLocationTargetD1Ev=0x0822c5b8 _ZN8CNdlHeapD1Ev=0x080b7730 _ZTV13CLwtJobHolder=0x09425c58 _ZN13CLwtJobHolderD1Ev=0x08235ffc _ZN24CLwtPoiCategorieIteratorC1EPvS0_i=0x08f1b344 _ZN24CLwtPoiCategorieIteratorD1Ev=0x08f1b364 _ZN19CLwtPoiDetailSearchC1Ev=0x08f24334 _ZN20CLwtPoiEntryIteratorC1EPvS0_i=0x08f25c08 _ZN20CLwtPoiEntryIteratorD1Ev=0x08f25c28 */
#pragma interface

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();
void operator delete(void *ptr) throw();

extern "C" {
void *memcpy(void *dst, const void *src, size_t size);
int fprintf(void *stream, const char *fmt, ...);
void *readdir(void *dir);
int closedir(void *dir);
char *strstr(const char *haystack, const char *needle);
size_t strlen(const char *s);
void *opendir(const char *path);
int sprintf(char *buf, const char *fmt, ...);
}

struct CNameLookup {
    ~CNameLookup();
};

struct CISLitDatabaseIterator {
    ~CISLitDatabaseIterator();
};

class CLitTargetBase {
public:
    virtual ~CLitTargetBase();

    void *m_4;
};

class CLwtPoiLocationTarget : public CLitTargetBase {
public:
    virtual ~CLwtPoiLocationTarget();

    CNameLookup *m_lookup;
    CISLitDatabaseIterator *m_iterator;
    int *m_extra;
};

CLwtPoiLocationTarget::~CLwtPoiLocationTarget()
{
    if (m_lookup) {
        delete m_lookup;
        m_lookup = 0;
    }
    if (m_iterator) {
        delete m_iterator;
        m_iterator = 0;
    }
    if (m_extra) {
        delete m_extra;
        m_extra = 0;
    }
    if (m_4)
        m_4 = 0;
}

struct CNdlHeap {
    ~CNdlHeap();
};

class CLwtJobHolder {
public:
    virtual ~CLwtJobHolder();

    int m_4[2];
    CNdlHeap *m_heap;
};

CLwtJobHolder::~CLwtJobHolder()
{
    delete m_heap;
}

struct SBitReader {
    int m_0[4];
    int m_valid;

    int readBits(unsigned *value, int amount) __asm__("FUN_08e7df3a");
    unsigned readValue(int amount) __asm__("FUN_08e7dee8");
};

unsigned SBitReader::readValue(int amount)
{
    unsigned value;
    if (readBits(&value, amount) >= 0)
        return value;
    m_valid = 0;
    return 0;
}

extern const signed char utf8CharLengths[] __asm__("d_0986f72c");

int getUtf8CharLength(const char *text) __asm__("FUN_08e7e2a4");

int getUtf8CharLength(const char *text)
{
    if (!text)
        return -3;
    return utf8CharLengths[static_cast<unsigned char>(text[0])];
}

struct CLocationParamList {
    void *add(unsigned int size) __asm__("FUN_08ea100c");
    int getCount() const __asm__("FUN_08206160");
    void reset() __asm__("FUN_08ea0c0c");

    int addParamA(unsigned int size, int a, int b) __asm__("FUN_08ea109c");
    int addParamB(unsigned int size, int a, int b) __asm__("FUN_08ea12fc");
    int addParamC(unsigned int size, int a, int b) __asm__("FUN_08ea1378");
};

int fillParamA(void *view, int a, int b) __asm__("FUN_08ea04bc");
int fillParamB(void *view, int a, int b) __asm__("FUN_08e9ffec");
int fillParamC(void *view, int a, int b) __asm__("FUN_08e9fe18");

int CLocationParamList::addParamA(unsigned int size, int a, int b)
{
    int result = -1;
    void *view = add(size);
    if (view) {
        if (fillParamA(view, a, b)) {
            result = getCount() - 1;
        } else {
            reset();
            result = -1;
        }
    }
    return result;
}

int CLocationParamList::addParamB(unsigned int size, int a, int b)
{
    int result = -1;
    void *view = add(size);
    if (view) {
        if (fillParamB(view, a, b)) {
            result = getCount() - 1;
        } else {
            reset();
            result = -1;
        }
    }
    return result;
}

int CLocationParamList::addParamC(unsigned int size, int a, int b)
{
    int result = -1;
    void *view = add(size);
    if (view) {
        if (fillParamC(view, a, b)) {
            result = getCount() - 1;
        } else {
            reset();
            result = -1;
        }
    }
    return result;
}

struct CLwtPoiCategorieIterator {
    CLwtPoiCategorieIterator(void *categories, void *sorted, int count);
    ~CLwtPoiCategorieIterator();
    short find(const char *name, int isSorted, int isExact) __asm__("FUN_08f1b474");

    int m_0[6];
};

struct CLwtPoiCategorieSpeller {
    char m_0[4452];
    void *m_categories;
    void *m_sorted;
    unsigned short m_4460;
    unsigned short m_count;

    short findFirst(const char *name, int isSorted) __asm__("FUN_08f1b52c");
};

short CLwtPoiCategorieSpeller::findFirst(const char *name, int isSorted)
{
    CLwtPoiCategorieIterator iterator(m_categories, m_sorted, m_count);
    short result = 0;
    if (name[0])
        result = iterator.find(name, isSorted, isSorted ^ 1);
    return result;
}

struct CLwtPoiCategorie;
struct CLwtPoiCategorieTable {
    CLwtPoiCategorie **getSorted() const __asm__("FUN_08f1aa70");
};

const char *getPoiCategorieName(CLwtPoiCategorie *cat) __asm__("FUN_08f1aa40");

struct CLwtPoiCategorieCursor {
    int m_0;
    CLwtPoiCategorieTable *m_table;
    short m_8;
    short m_last;
    short m_current;

    const char *getNext() __asm__("FUN_08f1bf8c");
    const char *getPrevious() __asm__("FUN_08f1bfd8");
};

const char *CLwtPoiCategorieCursor::getNext()
{
    const char *result = 0;
    if (m_current != -1 && m_current <= m_last) {
        result = getPoiCategorieName(m_table->getSorted()[m_current]);
        m_current++;
    }
    return result;
}

const char *CLwtPoiCategorieCursor::getPrevious()
{
    if (m_current < 0)
        return 0;
    if (m_current > m_last)
        return 0;
    const char *name = getPoiCategorieName(m_table->getSorted()[m_current]);
    m_current--;
    return name;
}

class CLwtPoiSearchResultBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int onResult(const void *handle);
};

struct CLwtPoiResultHandlers {
    int m_0;
    CLwtPoiSearchResultBase *m_handlers[7];
    unsigned m_count;

    CLwtPoiSearchResultBase **getHandler(unsigned index) __asm__("FUN_08f1c338");
    unsigned getAmount() const __asm__("FUN_08f1c328");
};

struct CLwtPoiResultNotifier {
    int m_0[7];
    CLwtPoiResultHandlers m_handlers;

    void notify(const void *handle) __asm__("FUN_08f1c410");
};

void CLwtPoiResultNotifier::notify(const void *handle)
{
    for (unsigned i = 0; i < m_handlers.getAmount(); i++) {
        if (*m_handlers.getHandler(i) != 0) {
            if ((*m_handlers.getHandler(i))->onResult(handle) == 1)
                *m_handlers.getHandler(i) = 0;
        }
    }
}

struct CISLitColumns {
    int m_count;
    short m_flags;
    char m_6[10];
    char m_data[4080];

    void reset() __asm__("FUN_08ccdbdc");
};

struct CLwtPoiSearchResultCopy {
    int m_0[3];
    int m_state;
    int m_16[7];
    int m_flags;
    char m_48[1924];
    char m_data[4080];

    void copyColumns(CISLitColumns *columns) const __asm__("FUN_08f1e480");
};

void CLwtPoiSearchResultCopy::copyColumns(CISLitColumns *columns) const
{
    columns->reset();
    if (m_state == 2) {
        columns->m_flags = m_flags;
        memcpy(columns->m_data, m_data, 4080);
        columns->m_count = 35;
    }
}

class ILwtPoiCursor {
public:
    virtual void v0();
    virtual void v1();
    virtual void *getNext();
    virtual void v3();
    virtual void reset();
};

struct CLwtSDSDataCollectorPoiSearch {
    int m_0;
    ILwtPoiCursor *m_cursor;
    int m_mode;
    int m_12[2];
    void *m_item;
    int m_hasFlag;

    int moveToFirst() __asm__("FUN_08f22078");
    int moveToNext() __asm__("FUN_08f220c0");
};

int CLwtSDSDataCollectorPoiSearch::moveToFirst()
{
    int result = 0;
    m_hasFlag = 0;
    if (m_cursor) {
        m_cursor->reset();
        m_item = m_cursor->getNext();
        if (m_item) {
            if (m_mode == 3)
                m_hasFlag = 1;
            result = 1;
        }
    }
    return result;
}

int CLwtSDSDataCollectorPoiSearch::moveToNext()
{
    int result = 0;
    m_hasFlag = 0;
    if (m_cursor) {
        m_item = m_cursor->getNext();
        if (m_item) {
            if (m_mode == 3)
                m_hasFlag = 1;
            result = 1;
        }
    }
    return result;
}

struct SLwtListItem {
    char m_text[120];
    int m_number;
};

struct CLwtListRequest {
    int m_0[4];
    SLwtListItem m_items[30];

    const char *getText(unsigned short index) const __asm__("FUN_08f221dc");
};

const char *CLwtListRequest::getText(unsigned short index) const
{
    if (index > 29)
        return m_items[0].m_text;
    return m_items[index].m_text;
}

struct CLwtSDSStringPart {
    int m_0;
    char m_text[1];

    const char *getText() const __asm__("FUN_08f22dfc");
};

const char *CLwtSDSStringPart::getText() const
{
    if (m_text[0] != 0)
        return m_text;
    return 0;
}

struct SLwtSDSNamedEntry {
    const char *m_name;
    int m_value;
};

extern const char *const lwtSDSContentTitles[] __asm__("d_09a5c194");
extern const SLwtSDSNamedEntry lwtSDSColumns[] __asm__("d_09a5c22c");
extern const SLwtSDSNamedEntry lwtSDSFormats[] __asm__("d_09a5c1dc");
extern const char *const lwtSDSOptions[] __asm__("d_09a5c1ac");
extern const char sLineFormat[] __asm__("d_0992270c");

const char *getLwtSDSContentTitle(unsigned content) __asm__("FUN_08f22f20");
const char *getLwtSDSColumnName(unsigned column) __asm__("FUN_08f2380c");
const char *getLwtSDSFormatName(unsigned format) __asm__("FUN_08f23834");
const char *getLwtSDSOptionName(unsigned option) __asm__("FUN_08f23880");

const char *getLwtSDSContentTitle(unsigned content)
{
    const char *result = 0;
    if (content <= 5)
        result = lwtSDSContentTitles[content];
    return result;
}

const char *getLwtSDSColumnName(unsigned column)
{
    const char *result = 0;
    if (column <= 12)
        result = lwtSDSColumns[column].m_name;
    return result;
}

const char *getLwtSDSFormatName(unsigned format)
{
    const char *result = 0;
    if (format <= 9)
        result = lwtSDSFormats[format].m_name;
    return result;
}

const char *getLwtSDSOptionName(unsigned option)
{
    const char *result = 0;
    if (option <= 11)
        result = lwtSDSOptions[option];
    return result;
}

class ILwtSDSFilePart {
public:
    virtual void v0();
    virtual void v1();
    virtual const char *format();
};

struct CLwtSDSFileWriter {
    void *m_file;

    int write(ILwtSDSFilePart &part) __asm__("FUN_08f23bb0");
};

int CLwtSDSFileWriter::write(ILwtSDSFilePart &part)
{
    int result = 0;
    if (m_file) {
        const char *text = part.format();
        if (text) {
            fprintf(m_file, sLineFormat, text);
            result = 1;
        }
    }
    return result;
}

struct SDirent {
    char m_0[20];
    char m_name[1];
};

struct CLwtDirectoryReader {
    char m_0[1804];
    void *m_dir;
    SDirent *m_entry;

    const char *getNextFilename() __asm__("FUN_08f23eb8");
};

const char *CLwtDirectoryReader::getNextFilename()
{
    const char *result = 0;
    if (m_dir) {
        m_entry = static_cast<SDirent *>(readdir(m_dir));
        if (m_entry) {
            result = m_entry->m_name;
        } else {
            closedir(m_dir);
            m_dir = 0;
        }
    }
    return result;
}

class CLwtPoiDetailSearch {
public:
    CLwtPoiDetailSearch();
    char m_0[4496];
};

extern CLwtPoiDetailSearch *lwtPoiDetailSearchInstance __asm__("d_09a5c294");

CLwtPoiDetailSearch *getLwtPoiDetailSearch() __asm__("FUN_08f24380");

CLwtPoiDetailSearch *getLwtPoiDetailSearch()
{
    if (!lwtPoiDetailSearchInstance)
        lwtPoiDetailSearchInstance = new CLwtPoiDetailSearch();
    return lwtPoiDetailSearchInstance;
}

struct SLwtPoiArea {
    int m_0[6];

    void reset() __asm__("FUN_08301d58");
};

class CLwtPoiRouteSearcher {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void onAreasReady();

    void finishAreas() __asm__("FUN_08f26fec");

    char m_4[76];
    int m_count;
    SLwtPoiArea m_areas[30];
    SLwtPoiArea m_lastArea;
    SLwtPoiArea m_firstArea;
    SLwtPoiArea m_tailArea;
    int m_876;
    int m_total;
};

void CLwtPoiRouteSearcher::finishAreas()
{
    onAreasReady();
    if (m_count != 0) {
        memcpy(&m_firstArea, &m_areas[m_count - 1], sizeof(SLwtPoiArea));
        memcpy(&m_tailArea, &m_lastArea, sizeof(SLwtPoiArea));
    } else {
        m_firstArea.reset();
        m_tailArea.reset();
    }
    m_total += m_count;
    m_count = 0;
}

struct SLwtIndexEntry {
    int m_value;
    int m_4;
};

extern const int lwtDefaultIndexValue __asm__("d_09d66994");

struct CLwtIndexSet {
    int m_0[3];
    SLwtIndexEntry *m_entries;
    int m_count;

    const int &getValue(int index) const __asm__("FUN_08f27864");
};

const int &CLwtIndexSet::getValue(int index) const
{
    if (index >= 0 && index < m_count)
        return m_entries[index].m_value;
    return lwtDefaultIndexValue;
}

int getCategoryLevel(void *db, int category, int *tile, int *level, int *size, void *iterator) __asm__("FUN_08cccfb4");

struct CLwtPoiSearchTable {
    int m_0[2];
    void *m_db;

    int getCategoryTable(int category) __asm__("FUN_08f286fc");
};

int CLwtPoiSearchTable::getCategoryTable(int category)
{
    int size;
    int tile;
    int level;
    if (getCategoryLevel(m_db, category, &tile, &level, &size, 0) != 1)
        return 0;
    return tile;
}

struct SLwtPoiResultEntry {
    char m_0[524];
    unsigned m_index;
};

int compareEntryIndices(const SLwtPoiResultEntry *first, const SLwtPoiResultEntry *second) __asm__("FUN_08f2c1f4");

int compareEntryIndices(const SLwtPoiResultEntry *first, const SLwtPoiResultEntry *second)
{
    return first->m_index < second->m_index ? -1 : 1;
}

struct CLwtPoiEntryIterator {
    CLwtPoiEntryIterator(void *entries, void *sorted, int count);
    ~CLwtPoiEntryIterator();
    short find(const char *name, int isSorted, int isExact) __asm__("FUN_08f25ecc");

    int m_0[6];
};

struct CLwtPoiSearchResult {
    void *m_entries;
    void *m_sorted;
    unsigned short m_8;
    unsigned short m_count;

    short select(const char *text, int mode) __asm__("FUN_08f2c37c");
};

short CLwtPoiSearchResult::select(const char *text, int mode)
{
    CLwtPoiEntryIterator iterator(m_entries, m_sorted, m_count);
    return text[0] ? iterator.find(text, mode, mode ^ 1) : 0;
}

struct CLwtPoiPending {
    int operator<(const CLwtPoiPending &other) const __asm__("FUN_08f2c4f2");
    int operator==(const CLwtPoiPending &other) const __asm__("FUN_08f2c4c8");
    int compare(const CLwtPoiPending &other) const __asm__("FUN_08f2cfc4");
};

int CLwtPoiPending::compare(const CLwtPoiPending &other) const
{
    if (*this < other)
        return -1;
    return !(*this == other);
}

struct CLwtNameFilterItem {
    char m_0[12];
    char m_text[1];
};

struct CLwtNameSubstringFilter {
    int m_0[2];
    char m_pattern[1];

    int matches(const CLwtNameFilterItem *item) const __asm__("FUN_08f2d7d8");
};

int CLwtNameSubstringFilter::matches(const CLwtNameFilterItem *item) const
{
    int result = 0;
    if (!m_pattern[0] || strstr(item->m_text, m_pattern) != 0)
        result = 1;
    return result;
}

struct SSensorQueueData {
    short m_isOpen;
    short m_2;
    void *m_buffer;
    int m_size;
    int m_head;
    int m_tail;
    int m_count;
    int m_overflow;
};

extern SSensorQueueData sensorQueueData __asm__("d_09d94c20");
extern char sensorQueueBuffer[] __asm__("d_09d8ea78");

int openSensorQueue() __asm__("FUN_09382fc4");

int openSensorQueue()
{
    if (!sensorQueueData.m_isOpen) {
        sensorQueueData.m_head = 0;
        sensorQueueData.m_buffer = sensorQueueBuffer;
        sensorQueueData.m_tail = 0;
        sensorQueueData.m_size = 25000;
        sensorQueueData.m_count = 0;
        sensorQueueData.m_overflow = 0;
        sensorQueueData.m_isOpen = 1;
    }
    return 1;
}

struct CAbbreviationListAccess {
    char m_0[256];
    int m_valid;
    char m_260[72];
    char m_texts[3072];
    const char *m_keys;

    const char *getTexts() const __asm__("FUN_093842a8");
    const char *getKeys() const __asm__("FUN_093842c6");
};

const char *CAbbreviationListAccess::getTexts() const
{
    if (m_valid)
        return m_texts;
    return 0;
}

const char *CAbbreviationListAccess::getKeys() const
{
    if (!m_valid)
        return 0;
    return m_keys;
}

struct SLwtBestMatchItem {
    char m_text[128];
};

struct CLwtTryBestMatchPlus {
    int m_0[3];
    SLwtBestMatchItem m_items[8];
    unsigned m_count;

    const char *getText(unsigned index) const __asm__("FUN_09385178");
};

const char *CLwtTryBestMatchPlus::getText(unsigned index) const
{
    const char *result = 0;
    if (index < m_count)
        result = m_items[index].m_text;
    return result;
}

struct CAbbreviationEntryAccess {
    int m_0[4];
    const char *m_words[4];
    int m_32[4];
    const char *m_abbreviations[4];
    unsigned m_sizes[4];
    unsigned m_abbrCount;
    unsigned m_wordCount;

    void addText(const char *text) __asm__("FUN_093856ac");
    const char *getWord(unsigned index) const __asm__("FUN_09385720");
    const char *getAbbreviation(unsigned index) const __asm__("FUN_09385740");
    unsigned getSize(unsigned index) const __asm__("FUN_0938578c");
};

void CAbbreviationEntryAccess::addText(const char *text)
{
    if (text && m_wordCount <= 3 && m_abbrCount <= 3) {
        m_abbreviations[m_abbrCount] = text;
        m_sizes[m_abbrCount] = strlen(text);
        m_abbrCount++;
    }
}

const char *CAbbreviationEntryAccess::getWord(unsigned index) const
{
    if (index >= m_wordCount)
        return 0;
    return m_words[index];
}

const char *CAbbreviationEntryAccess::getAbbreviation(unsigned index) const
{
    if (index >= m_abbrCount)
        return 0;
    return m_abbreviations[index];
}

unsigned CAbbreviationEntryAccess::getSize(unsigned index) const
{
    if (index >= m_abbrCount)
        return 0;
    return m_sizes[index];
}

struct CLwtDirectoryOpener {
    void *m_dir;
    char m_path[1];

    int open() __asm__("FUN_09386b48");
};

int CLwtDirectoryOpener::open()
{
    int result = 0;
    if (!m_dir) {
        m_dir = opendir(m_path);
        if (m_dir)
            result = 1;
    }
    return result;
}

void registerPagerCache(void *cache, const void *entry, unsigned size) __asm__("FUN_0938b4f8");

struct SLwtPagerContextA {
    char m_0[684];
    int m_enabled;
};

struct SLwtPagerContextB {
    char m_0[376];
    int m_enabled;
};

struct CLwtPagerRowA {
    int m_0;
    unsigned m_size;
    char m_data[1];

    int publish(const SLwtPagerContextA *ctx, void *cache) __asm__("FUN_0938a6f8");
};

int CLwtPagerRowA::publish(const SLwtPagerContextA *ctx, void *cache)
{
    int result = 0;
    if (ctx->m_enabled) {
        registerPagerCache(cache, m_data, m_size);
        result = 1;
    }
    return result;
}

extern const char sPagerCommandFmt[] __asm__("d_09a1f354");
extern signed char pagerCommandPrefix __asm__("d_09a5fa54");

int sendPagerText(void *page, const char *text, int a, int b) __asm__("FUN_0938a890");

struct CLwtPagerRowB {
    int m_0;
    unsigned m_size;
    int m_entry0;
    int m_entry1;
    unsigned short m_entry2;

    int sendCommand(int a, int b, const void *entry) __asm__("FUN_09391dbc");
    int publish(const SLwtPagerContextB *ctx, void *cache) __asm__("FUN_09391e2c");
};

int CLwtPagerRowB::sendCommand(int a, int b, const void *entry)
{
    char text[32];
    memcpy(&m_entry0, entry, 12);
    sprintf(text, sPagerCommandFmt, pagerCommandPrefix, 283, m_entry1, m_entry2);
    return sendPagerText(this, text, a, b);
}

int CLwtPagerRowB::publish(const SLwtPagerContextB *ctx, void *cache)
{
    int result = 0;
    if (ctx->m_enabled) {
        registerPagerCache(cache, &m_entry0, m_size);
        result = 1;
    }
    return result;
}
