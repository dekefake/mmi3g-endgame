/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLwtPoiMultiSearchResult;
class CLwtPoiResultHandlers;
class CLwtPoiSearchResultBase;
class CLwtTryBestMatch;
class SLwtPoiResultJob;

class CLwtTryBestMatch {
public:
    void setResult(int column, int result) __asm__("FUN_08f148a2");

    int m_0[5];
    int *m_20;
};

class CLwtPoiResultHandlers {
public:
    void setHandler(unsigned kind, CLwtPoiSearchResultBase *handler) __asm__("FUN_08f1c268");

    CLwtPoiSearchResultBase *m_0[1];
};

class SLwtPoiResultJob {
public:
    int m_0;
};

class CLwtPoiMultiSearchResult {
public:
    void removeJob(SLwtPoiResultJob *job) __asm__("FUN_08f267e8");

    int m_0[1523];
    short m_6092;
};

void CLwtTryBestMatch::setResult(int column, int result)
{
    m_20[column] = result;
}

void CLwtPoiResultHandlers::setHandler(unsigned kind, CLwtPoiSearchResultBase *handler)
{
    if (kind <= 6)
        m_0[kind] = handler;
}

void CLwtPoiMultiSearchResult::removeJob(SLwtPoiResultJob *job)
{
    if (job->m_0) {
        job->m_0 = 0;
        m_6092 -= 1;
    }
}
