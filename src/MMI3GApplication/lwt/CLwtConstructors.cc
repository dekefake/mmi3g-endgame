/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SLwtPoiRequestC1Ev=0x08f1e0b4 _ZN19CLwtEntryDetailBaseC2Ei=0x08f1e4d0 _ZN23CLwtPoiSearchResultBaseC2EP13CNavDataQueue=0x08f2652c _ZN27CLwtPoiSearchResultBaseBaseC2Ev=0x08f16ec0 _ZTV19CLwtEntryDetailBase=0x09921568 _ZTV23CLwtPoiSearchResultBase=0x0992299c */
#pragma interface

class CLwtEntryDetailBase;
class CLwtPoiSearchResultBase;
class CLwtPoiSearchResultBaseBase;
class CNavDataQueue;
class SLwtPoiRequest;

class CLwtEntryDetailBase {
public:
    virtual ~CLwtEntryDetailBase();
    CLwtEntryDetailBase(int value);

    int m_4;
};

class CLwtPoiSearchResultBaseBase {
public:
    CLwtPoiSearchResultBaseBase();
    virtual ~CLwtPoiSearchResultBaseBase();
};

class SLwtPoiRequest {
public:
    SLwtPoiRequest();
};

class CLwtPoiSearchResultBase : public CLwtPoiSearchResultBaseBase {
public:
    virtual ~CLwtPoiSearchResultBase();
    CLwtPoiSearchResultBase(CNavDataQueue *navDataQueue);

    SLwtPoiRequest m_4;
    int m_8[1512];
    CNavDataQueue *m_6056;
};

CLwtEntryDetailBase::CLwtEntryDetailBase(int value)
{
    m_4 = (value + 3) & -4;
}

CLwtPoiSearchResultBase::CLwtPoiSearchResultBase(CNavDataQueue *navDataQueue)
{
    m_6056 = navDataQueue;
}
