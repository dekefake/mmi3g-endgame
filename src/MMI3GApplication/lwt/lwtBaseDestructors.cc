/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CLwtPoiSearcherD1Ev=0x08f284f4 _ZN15CLwtPoiSearcherD2Ev=0x08f284cc _ZN19CLwtPoiSearcherBaseD2Ev=0x08f26e04 _ZN20CLwtSDSDataCollectorD1Ev=0x08f229f0 _ZN24CLwtSDSDataCollectorBaseD2Ev=0x08f207a4 _ZN27CLwtSDSDataCollectorStrListD1Ev=0x08f21908 _ZN27CLwtSDSDataCollectorStrListD2Ev=0x08f218e0 _ZN29CLwtSDSDataCollectorPoiSearchD1Ev=0x08f21d40 _ZTV15CLwtPoiSearcher=0x09922e94 _ZTV20CLwtSDSDataCollector=0x09921fac _ZTV27CLwtSDSDataCollectorStrList=0x09921d08 _ZTV29CLwtSDSDataCollectorPoiSearch=0x09921e68 _ZdlPv=0x0807e414 */
#pragma interface

class CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorBase();
};

class CLwtPoiSearcherBase {
public:
    virtual ~CLwtPoiSearcherBase();
};

class CLwtSDSDataCollectorStrList : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorStrList();

private:
    int m_4;
    int m_8;
    int m_12;
};

CLwtSDSDataCollectorStrList::~CLwtSDSDataCollectorStrList()
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
}

class CLwtSDSDataCollectorPoiSearch : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorPoiSearch();

private:
    int m_4;
    int m_8[3];
    int m_20;
};

CLwtSDSDataCollectorPoiSearch::~CLwtSDSDataCollectorPoiSearch()
{
    m_4 = 0;
    m_20 = 0;
}

class CLwtSDSDataCollector : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollector();

private:
    int m_4;
    int m_8;
};

CLwtSDSDataCollector::~CLwtSDSDataCollector()
{
    m_4 = 0;
    m_8 = 0;
}

class CLwtPoiSearcher : public CLwtPoiSearcherBase {
public:
    virtual ~CLwtPoiSearcher();

private:
    int m_4;
    int m_8;
    int m_12;
};

CLwtPoiSearcher::~CLwtPoiSearcher()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
