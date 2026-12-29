/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV27CLwtSDSDataCollectorStrList=0x09921d08 _ZN24CLwtSDSDataCollectorBaseD2Ev=0x08f207a4 _ZN27CLwtSDSDataCollectorStrListD1Ev=0x08f21908 _ZTV29CLwtSDSDataCollectorPoiSearch=0x09921e68 _ZN29CLwtSDSDataCollectorPoiSearchD1Ev=0x08f21d40 _ZTV20CLwtSDSDataCollector=0x09921fac _ZN20CLwtSDSDataCollectorD1Ev=0x08f229f0 */
#pragma interface

class CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorBase();
};

class CLwtSDSDataCollectorStrList : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorStrList();

protected:
    int m_4;
    int m_8;
    int m_12;
};

class CLwtSDSDataCollectorPoiSearch : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollectorPoiSearch();

protected:
    int m_4;
    int m_pad0[3];
    int m_20;
};

class CLwtSDSDataCollector : public CLwtSDSDataCollectorBase {
public:
    virtual ~CLwtSDSDataCollector();

protected:
    int m_4;
    int m_8;
};

CLwtSDSDataCollectorStrList::~CLwtSDSDataCollectorStrList()
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
}

CLwtSDSDataCollectorPoiSearch::~CLwtSDSDataCollectorPoiSearch()
{
    m_4 = 0;
    m_20 = 0;
}

CLwtSDSDataCollector::~CLwtSDSDataCollector()
{
    m_4 = 0;
    m_8 = 0;
}
