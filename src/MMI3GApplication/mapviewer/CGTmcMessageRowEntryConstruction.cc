/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGTmcNewChangeC1Eiii=0x09349572 _ZN18CGTmcEventCodeListC2Ev=0x0806244c _ZN16CGTmcMessageHeadC1Ev=0x09349948 _ZN19CGTmcEventPointListC1Ev=0x08d12aa8 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN10CGTmcEventC1Ev=0x093499d4 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN17CGTmcRatedMessageD1Ev=0x09349dcc _ZN16CGTmcStreetEntryD1Ev=0x09349f9c _ZN14CGTmcEventLinkD1Ev=0x0934a518 _ZN18CGTmcRowRangeTableD1Ev=0x09349a20 _ZN20CGTmcMessageRowEntryD1Ev=0x0934a528 _ZN16CTmcEventMapBaseD2Ev=0x0934a9b8 _ZN13CGTmcEventMapD1Ev=0x0934a9d0 _ZN21CTmcMessageRowMapBaseD2Ev=0x0934c048 _ZN18CGTmcMessageRowMapD1Ev=0x0934c060 _ZN17CTmcStreetMapBaseD2Ev=0x0934c3f8 _ZN14CGTmcStreetMapD1Ev=0x0934c410 _ZN14CGTmcTextEntryD1Ev=0x0934c428 _ZN18CTmcEventLinksBaseD2Ev=0x0934c6ac _ZN15CGTmcEventLinksD1Ev=0x0934c6c4 _ZN18CGTmcEventLinkListD1Ev=0x0934c6dc _ZN15CTmcTextMapBaseD2Ev=0x0934c794 _ZN12CGTmcTextMapD1Ev=0x0934c7ac _ZN12CGTmcTileMapC1Ev=0x0934cac0 _ZN21CTmcMessageRatingBaseD2Ev=0x0934cf44 _ZN18CGTmcMessageRatingD1Ev=0x0934cf74 _ZN18CGTmcRowRangeTableC1Ev=0x0934a3b8 _ZN20CGTmcMessageRowEntryC1Ev=0x0934d19c _ZN12CGTmcRequestC1Ev=0x0934d67c _ZN15CTmcDisplayBaseC2Ev=0x0934e878 _ZN12CGTmcDisplayC1ERKS_=0x0934e8a0 */

class CTmcDisplayBase {
public:
    CTmcDisplayBase();

    int m_0;
};

class CGTmcDisplay : public CTmcDisplayBase {
public:
    CGTmcDisplay(const CGTmcDisplay &other);
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    int m_0[4];
};

class CGTmcMessageHead {
public:
    CGTmcMessageHead();

    int m_0;
};

class CGTmcEventPointList {
public:
    CGTmcEventPointList();

    int m_0;
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGTmcEvent : public CGTmcEventCodeList {
public:
    CGTmcEvent();

    CGTmcMessageHead m_16;
    int m_20[4];
    CGTmcEventPointList m_36;
    int m_40[4];
    CScreenRect m_56;
    int m_60[3];
    int m_72;
    int m_76;
    int m_80;
};

class CGTmcEventLink {
public:
    ~CGTmcEventLink();
};

class CTmcEventLinksBase {
public:
    ~CTmcEventLinksBase();

    int m_0;
};

class CGTmcEventLinkList : public CTmcEventLinksBase {
public:
    ~CGTmcEventLinkList();
};

class CGTmcEventLinks : public CTmcEventLinksBase {
public:
    ~CGTmcEventLinks();
};

class CTmcEventMapBase {
public:
    ~CTmcEventMapBase();

    int m_0;
};

class CGTmcEventMap : public CTmcEventMapBase {
public:
    ~CGTmcEventMap();
};

class CTmcMessageRatingBase {
public:
    ~CTmcMessageRatingBase();

    int m_0;
};

class CGTmcMessageRating : public CTmcMessageRatingBase {
public:
    ~CGTmcMessageRating();
};

class CGTmcRowRangeTable {
public:
    CGTmcRowRangeTable();
    ~CGTmcRowRangeTable();

    int m_0;
};

class CGTmcMessageRowEntry {
public:
    CGTmcMessageRowEntry();
    ~CGTmcMessageRowEntry();

    int m_0;
    CGTmcRowRangeTable m_4;
};

class CTmcMessageRowMapBase {
public:
    ~CTmcMessageRowMapBase();

    int m_0;
};

class CGTmcMessageRowMap : public CTmcMessageRowMapBase {
public:
    ~CGTmcMessageRowMap();
};

class CGTmcNewChange {
public:
    CGTmcNewChange(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CGTmcRatedMessage {
public:
    ~CGTmcRatedMessage();

    int m_0[4];
    CGTmcEventCodeList m_16;
};

class CGTmcRequest {
public:
    CGTmcRequest();

    int m_0;
    int m_4;
};

class CGTmcStreetEntry {
public:
    ~CGTmcStreetEntry();
};

class CTmcStreetMapBase {
public:
    ~CTmcStreetMapBase();

    int m_0;
};

class CGTmcStreetMap : public CTmcStreetMapBase {
public:
    ~CGTmcStreetMap();
};

class CGTmcTextEntry {
public:
    ~CGTmcTextEntry();

    int m_0[3];
    CGTmcStreetMap m_12;
};

class CTmcTextMapBase {
public:
    ~CTmcTextMapBase();

    int m_0;
};

class CGTmcTextMap : public CTmcTextMapBase {
public:
    ~CGTmcTextMap();
};

class CGTmcTileMap {
public:
    CGTmcTileMap();
    void init(int value7) __asm__("FUN_0934ca9c");
};

CGTmcNewChange::CGTmcNewChange(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CGTmcEvent::CGTmcEvent()
{
    m_72 = 0;
    m_76 = 0;
    m_80 = 0;
}

CGTmcRatedMessage::~CGTmcRatedMessage()
{
}

CGTmcStreetEntry::~CGTmcStreetEntry()
{
}

CGTmcEventLink::~CGTmcEventLink()
{
}

CGTmcMessageRowEntry::~CGTmcMessageRowEntry()
{
}

CGTmcEventMap::~CGTmcEventMap()
{
}

CGTmcMessageRowMap::~CGTmcMessageRowMap()
{
}

CGTmcStreetMap::~CGTmcStreetMap()
{
}

CGTmcTextEntry::~CGTmcTextEntry()
{
}

CGTmcEventLinks::~CGTmcEventLinks()
{
}

CGTmcEventLinkList::~CGTmcEventLinkList()
{
}

CGTmcTextMap::~CGTmcTextMap()
{
}

CGTmcTileMap::CGTmcTileMap()
{
    init(0);
}

CGTmcMessageRating::~CGTmcMessageRating()
{
}

CGTmcMessageRowEntry::CGTmcMessageRowEntry()
    : m_0(0)
{
}

CGTmcRequest::CGTmcRequest()
{
    m_0 = 0;
    m_4 = 0;
}

CGTmcDisplay::CGTmcDisplay(const CGTmcDisplay &other)
{
}
