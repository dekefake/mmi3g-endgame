/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CISLitFeature;
class CNavAreaTileSearch;
class CNavDataQueue;
class SLwtPoiDetailJob;
class SLwtPoiRequest;

class CAliasByLanguage {
public:
    void setLanguage(int language) __asm__("FUN_08f288f2");

    int m_language;
};

class CAliasByText {
public:
    void setText(const char *text) __asm__("FUN_08f2881e");

    const char *m_text;
};

class CISLitColumns {
public:
    int m_0;
};

class CISLitDatabaseIterator {
public:
    void setFeatures(CISLitFeature *features, short maximum) __asm__("FUN_08ccb334");
};

class CISLitFeature {
public:
    int m_0;
};

class CInputExpander {
public:
    void disable() __asm__("FUN_08f1011c");

    int m_0;
};

class CLimArea {
public:
    void extend(int x, int y) __asm__("FUN_08f0ba50");

    int m_0[2];
};

class CLwtCacheState {
public:
    void cancel() __asm__("FUN_08f0e59c");

    int m_0;
    int m_4;
};

class CLwtJobBase {
public:
    void *getRequest(CNavDataQueue *queue) __asm__("FUN_08f0cad8");
    void closeDatabase() __asm__("FUN_08f0d928");
    void *getNextRequest(CNavDataQueue *queue) __asm__("FUN_08f0da34");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CLwtNameTable {
public:
    void setSchema(int schema) __asm__("FUN_08f1e740");

    int m_0[30];
    int m_schema;
};

class CLwtPoiActiveHandlers {
public:
    void clear() __asm__("FUN_08f1c2fc");

    int m_0[8];
    int m_32;
};

class CLwtPoiSearcher {
public:
    void cancel() __asm__("FUN_08f27438");
    void setPosition(int x, int y) __asm__("FUN_08f2856c");
    void setCenterPosition(int x, int y) __asm__("FUN_08f2866c");

    int m_0[17];
    int m_68;
    int m_72;
};

class CLwtPoiAreaSearcher : public CLwtPoiSearcher {
public:
    int getDistance() __asm__("FUN_08f28194");
    void setCenter(int x, int y) __asm__("FUN_08f28278");

    int m_76[4];
    int m_92;
    int m_distance;
};

class CLwtPoiAttributeSearcher {
public:
    int getType() const __asm__("FUN_08f1c6a0");

    int m_0[23];
    int m_type;
};

class CLwtPoiCategorieListCursor {
public:
    int getAmount() __asm__("FUN_08f1c16a");

    int m_0[2];
    short m_amount;
};

class CLwtPoiDetailBuilder {
public:
    const char *getTypeText() const __asm__("FUN_08f24ffc");
    const char *getGroupText() const __asm__("FUN_08f25010");

    short m_0[2219];
    char m_typeText;
    char m_4439[119];
    char m_groupText;
};

class CLwtPoiMultiSearchResult {
public:
    SLwtPoiDetailJob *addJob(const SLwtPoiRequest &request) __asm__("FUN_08f26764");

    int m_0;
};

class CLwtPoiDetailResult : public CLwtPoiMultiSearchResult {
public:
    SLwtPoiDetailJob *addDetailJob(const SLwtPoiRequest &request) __asm__("FUN_08f25024");
};

class CLwtPoiFilter {
public:
    int getChange() const __asm__("FUN_08f2d026");

    int m_0;
    int m_change;
};

class CLwtPoiGeoSearcher : public CLwtPoiSearcher {
public:
    int getDistance() __asm__("FUN_08f27ed4");
    void setPosition(int x, int y, int width) __asm__("FUN_08f27fd0");

    int m_76;
    int m_80;
    int m_distance;
};

class CLwtPoiResultEntry {
public:
    void setName(const char *name) __asm__("FUN_08f1fe90");
    const char *getDetails() const __asm__("FUN_08f24fc8");

    int m_0[3];
    char m_name;
    char m_13[127];
    char m_details;
};

class CLwtPoiResultHandle {
public:
    unsigned short getAmount() const __asm__("FUN_08f25038");

    int m_0[3];
    unsigned short m_amount;
};

class CLwtPoiResultList {
public:
    CLwtPoiResultEntry *getEntries() const __asm__("FUN_08f16fb8");
    unsigned int getAmount() const __asm__("FUN_08f16fd8");
    int isFull() const __asm__("FUN_08f1c5e0");

    short m_0[5];
    unsigned short m_amount;
};

class CLwtPoiResultWriter {
public:
    int getHasPrevious() const __asm__("FUN_08f25c5e");

    int m_0[4];
    int m_hasPrevious;
};

class CLwtPoiRouteGeoSearcher {
public:
    CISLitColumns *getColumns() __asm__("FUN_08f1c70c");
    int isSorted() __asm__("FUN_08f2683a");

    int m_0[223];
    CISLitColumns m_columns;
};

class CNavSearchArea {
public:
    int m_0;
};

class INavTileVisitor {
public:
    int m_0;
};

class CLwtPoiRouteSearcher {
public:
    void searchAreas() __asm__("FUN_08f26dc4");

    int m_0[2];
    CNavAreaTileSearch *m_8;
    int m_12[17];
    int m_80;
    CNavSearchArea m_84;
    int m_88[200];
    INavTileVisitor m_888;
};

class CLwtPoiSearchFilterManager {
public:
    unsigned compare(const SLwtPoiRequest &request) __asm__("FUN_08f2d11c");
    unsigned char buildFilters(const SLwtPoiRequest &request) __asm__("FUN_08f2d21c");
    void attach(CISLitDatabaseIterator *iterator) __asm__("FUN_08f2d3ac");

    int m_0[688];
    CISLitFeature m_2752;
};

class CLwtPoiSearch {
public:
    unsigned compare(const SLwtPoiRequest &request) __asm__("FUN_08f1c5fc");
    unsigned char getFilterAmount(const SLwtPoiRequest &request) __asm__("FUN_08f1c614");
    CLwtPoiResultEntry *getEntries() __asm__("FUN_08f2c75c");
    int isFull() __asm__("FUN_08f2c774");
    void setMode(int mode) __asm__("FUN_08f1c62c");

    int m_0;
    CLwtPoiResultList *m_4;
    int m_8[8];
    CLwtPoiSearchFilterManager m_40;
    int m_pad2796[95];
    int m_mode;
};

class CLwtPoiSearchArea : public CLimArea {
public:
    void extend(const CLwtPoiSearchArea &other) __asm__("FUN_08f26e50");

    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CLwtPoiTypeSearcher {
public:
    void setNumber(int number) __asm__("FUN_08f1c6e6");

    int m_0[23];
    int m_number;
};

class CLwtSDSFileHeader {
public:
    int findFormat(const char *name) __asm__("FUN_08f232c8");
    void setFormat(const char *name) __asm__("FUN_08f23314");

    int m_0[1027];
    int m_4108;
};

class CLwtSpellSearch {
public:
    const char *getText() const __asm__("FUN_08f1aad0");

    int m_0[129];
    char m_text;
};

class CLwtTBMRankingList {
public:
    char *getTexts() __asm__("FUN_08f100c0");
    void setCity(const char *city) __asm__("FUN_08f14194");
    void setPostalCode(const char *postalCode) __asm__("FUN_08f141b0");
    void setStreet(const char *street) __asm__("FUN_08f141cc");

    int m_0[281];
    char m_texts;
    char m_1125[9615];
    char m_city;
    char m_10741[119];
    char m_postalCode;
    char m_10861[119];
    char m_street;
};

class CNameAliases {
public:
    void setName(const unsigned &name) __asm__("FUN_08f28a64");

    int m_name;
};

class CNavAreaTileSearch {
public:
    void search(const CNavSearchArea *areas, int count, INavTileVisitor *visitor) __asm__("FUN_08f2ac50");
};

class SLwtPoiRequest {
public:
    void finish() __asm__("FUN_08f1e150");
    unsigned short getHandle() const __asm__("FUN_08f25a4c");
    unsigned short getJob() const __asm__("FUN_08f264ac");

    unsigned short m_handle;
    unsigned short m_job;
};

void *hbMemset(SLwtPoiRequest *p, int c, unsigned n) __asm__("FUN_0804b7cc");
int copyLitText(char *target, const char *source, int size) __asm__("FUN_08cd01ec");

void *CLwtJobBase::getRequest(CNavDataQueue *queue)
{
    return getNextRequest(queue);
}

void CLwtJobBase::closeDatabase()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

void CLwtCacheState::cancel()
{
    m_4 = 1;
}

char *CLwtTBMRankingList::getTexts()
{
    return &m_texts;
}

void CInputExpander::disable()
{
    m_0 = 1;
}

void CLwtTBMRankingList::setCity(const char *city)
{
    copyLitText(&m_city, city, 120);
}

void CLwtTBMRankingList::setPostalCode(const char *postalCode)
{
    copyLitText(&m_postalCode, postalCode, 120);
}

void CLwtTBMRankingList::setStreet(const char *street)
{
    copyLitText(&m_street, street, 120);
}

unsigned int CLwtPoiResultList::getAmount() const
{
    return m_amount;
}

const char *CLwtSpellSearch::getText() const
{
    return &m_text;
}

int CLwtPoiCategorieListCursor::getAmount()
{
    return m_amount;
}

void CLwtPoiActiveHandlers::clear()
{
    m_32 = 0;
}

unsigned CLwtPoiSearch::compare(const SLwtPoiRequest &request)
{
    return m_40.compare(request);
}

unsigned char CLwtPoiSearch::getFilterAmount(const SLwtPoiRequest &request)
{
    return m_40.buildFilters(request);
}

int CLwtPoiAttributeSearcher::getType() const
{
    return m_type;
}

void CLwtPoiTypeSearcher::setNumber(int number)
{
    m_number = number;
}

CISLitColumns *CLwtPoiRouteGeoSearcher::getColumns()
{
    return &m_columns;
}

void SLwtPoiRequest::finish()
{
    hbMemset(this, 0, 6052);
}

void CLwtNameTable::setSchema(int schema)
{
    m_schema = schema;
}

void CLwtPoiResultEntry::setName(const char *name)
{
    copyLitText(&m_name, name, 128);
}

void CLwtSDSFileHeader::setFormat(const char *name)
{
    m_4108 = findFormat(name);
}

const char *CLwtPoiResultEntry::getDetails() const
{
    return &m_details;
}

const char *CLwtPoiDetailBuilder::getTypeText() const
{
    return &m_typeText;
}

const char *CLwtPoiDetailBuilder::getGroupText() const
{
    return &m_groupText;
}

SLwtPoiDetailJob *CLwtPoiDetailResult::addDetailJob(const SLwtPoiRequest &request)
{
    return addJob(request);
}

unsigned short CLwtPoiResultHandle::getAmount() const
{
    return m_amount;
}

unsigned short SLwtPoiRequest::getHandle() const
{
    return m_handle;
}

int CLwtPoiResultWriter::getHasPrevious() const
{
    return m_hasPrevious;
}

unsigned short SLwtPoiRequest::getJob() const
{
    return m_job;
}

int CLwtPoiRouteGeoSearcher::isSorted()
{
    return 1;
}

void CLwtPoiRouteSearcher::searchAreas()
{
    m_8->search(&m_84, m_80, &m_888);
}

void CLwtPoiSearchArea::extend(const CLwtPoiSearchArea &other)
{
    CLimArea::extend(other.m_8, other.m_12);
    CLimArea::extend(other.m_16, other.m_20);
}

void CLwtPoiSearcher::cancel()
{
    m_68 = 1;
}

int CLwtPoiGeoSearcher::getDistance()
{
    return m_distance;
}

void CLwtPoiGeoSearcher::setPosition(int x, int y, int width)
{
    CLwtPoiSearcher::setPosition(x, y);
    m_76 = width;
}

int CLwtPoiAreaSearcher::getDistance()
{
    return m_distance;
}

void CLwtPoiAreaSearcher::setCenter(int x, int y)
{
    setCenterPosition(x, y);
    m_92 = 1;
}

void CAliasByText::setText(const char *text)
{
    m_text = text;
}

void CAliasByLanguage::setLanguage(int language)
{
    m_language = language;
}

void CNameAliases::setName(const unsigned &name)
{
    m_name = name;
}

CLwtPoiResultEntry *CLwtPoiSearch::getEntries()
{
    return m_4->getEntries();
}

int CLwtPoiSearch::isFull()
{
    return m_4->isFull();
}

int CLwtPoiFilter::getChange() const
{
    return m_change;
}

void CLwtPoiSearchFilterManager::attach(CISLitDatabaseIterator *iterator)
{
    iterator->setFeatures(&m_2752, 96);
}

void CLwtPoiSearch::setMode(int mode)
{
    m_mode = mode;
}
