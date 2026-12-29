/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CTmcEventMapBaseBaseD2Ev=0x0934a960 _ZN16CTmcEventMapBaseD2Ev=0x0934a9b8 _ZN25CTmcMessageRowMapBaseBaseD2Ev=0x0934bff0 _ZN21CTmcMessageRowMapBaseD2Ev=0x0934c048 _ZN20CGTmcMessageRowEntryC1ERKjRK18CGTmcRowRangeTable=0x0934c314 _ZN21CTmcStreetMapBaseBaseD2Ev=0x0934c3a0 _ZN17CTmcStreetMapBaseD2Ev=0x0934c3f8 _ZN13CGTmcEventMapC1Ev=0x0934c650 _ZN22CTmcEventLinksBaseBaseD2Ev=0x0934a9e8 _ZN18CTmcEventLinksBaseD2Ev=0x0934c6ac _ZN15CGTmcEventLinksC1Ev=0x0934c718 _ZN19CTmcTextMapBaseBaseD2Ev=0x0934c440 _ZN15CTmcTextMapBaseD2Ev=0x0934c794 _ZN25CTmcMessageRatingBaseBaseD2Ev=0x0934b608 _ZN21CTmcMessageRatingBaseD2Ev=0x0934cf44 _ZN18CGTmcMessageRatingC1Ev=0x0934cf5c _ZN18CGTmcMessageRowMapC1Ev=0x0934d1fc _ZN14CGTmcStreetMapC1Ev=0x0934d6d4 _ZN12CGTmcTextMapC1Ev=0x0934d75c */

class CGTmcRowRangeTable;

class CGTmcEventLinks {
public:
    CGTmcEventLinks();
    void init(int value7) __asm__("FUN_0934c6f4");
};

class CGTmcEventMap {
public:
    CGTmcEventMap();
    void init(int value7) __asm__("FUN_0934c62c");
};

class CGTmcMessageRating {
public:
    CGTmcMessageRating();
    void init(int value7) __asm__("FUN_0934cf20");
};

class CTmcMessageRowEntryData {
public:
    void init(const CGTmcRowRangeTable &tmcRowRangeTable) __asm__("FUN_0934c27c");

    int m_0;
};

class CGTmcMessageRowEntry {
public:
    CGTmcMessageRowEntry(const unsigned int &value, const CGTmcRowRangeTable &tmcRowRangeTable);

    int m_0;
    CTmcMessageRowEntryData m_4;
};

class CGTmcMessageRowMap {
public:
    CGTmcMessageRowMap();
    void init(int value7) __asm__("FUN_0934d1d8");
};

class CGTmcStreetMap {
public:
    CGTmcStreetMap();
    void init(int value7) __asm__("FUN_0934d6b0");
};

class CGTmcTextMap {
public:
    CGTmcTextMap();
    void init(int value7) __asm__("FUN_0934d738");
};

class CTmcEventLinksBaseBase {
public:
    ~CTmcEventLinksBaseBase();

    int m_0;
};

class CTmcEventLinksBase : public CTmcEventLinksBaseBase {
public:
    ~CTmcEventLinksBase();
};

class CTmcEventMapBaseBase {
public:
    ~CTmcEventMapBaseBase();

    int m_0;
};

class CTmcEventMapBase : public CTmcEventMapBaseBase {
public:
    ~CTmcEventMapBase();
};

class CTmcMessageRatingBaseBase {
public:
    ~CTmcMessageRatingBaseBase();

    int m_0;
};

class CTmcMessageRatingBase : public CTmcMessageRatingBaseBase {
public:
    ~CTmcMessageRatingBase();
};

class CTmcMessageRowMapBaseBase {
public:
    ~CTmcMessageRowMapBaseBase();

    int m_0;
};

class CTmcMessageRowMapBase : public CTmcMessageRowMapBaseBase {
public:
    ~CTmcMessageRowMapBase();
};

class CTmcStreetMapBaseBase {
public:
    ~CTmcStreetMapBaseBase();

    int m_0;
};

class CTmcStreetMapBase : public CTmcStreetMapBaseBase {
public:
    ~CTmcStreetMapBase();
};

class CTmcTextMapBaseBase {
public:
    ~CTmcTextMapBaseBase();

    int m_0;
};

class CTmcTextMapBase : public CTmcTextMapBaseBase {
public:
    ~CTmcTextMapBase();
};

CTmcEventMapBase::~CTmcEventMapBase()
{
}

CTmcMessageRowMapBase::~CTmcMessageRowMapBase()
{
}

CGTmcMessageRowEntry::CGTmcMessageRowEntry(const unsigned int &value, const CGTmcRowRangeTable &tmcRowRangeTable)
{
    m_0 = value;
    m_4.init(tmcRowRangeTable);
}

CTmcStreetMapBase::~CTmcStreetMapBase()
{
}

CGTmcEventMap::CGTmcEventMap()
{
    init(0);
}

CTmcEventLinksBase::~CTmcEventLinksBase()
{
}

CGTmcEventLinks::CGTmcEventLinks()
{
    init(0);
}

CTmcTextMapBase::~CTmcTextMapBase()
{
}

CTmcMessageRatingBase::~CTmcMessageRatingBase()
{
}

CGTmcMessageRating::CGTmcMessageRating()
{
    init(1);
}

CGTmcMessageRowMap::CGTmcMessageRowMap()
{
    init(0);
}

CGTmcStreetMap::CGTmcStreetMap()
{
    init(0);
}

CGTmcTextMap::CGTmcTextMap()
{
    init(0);
}
