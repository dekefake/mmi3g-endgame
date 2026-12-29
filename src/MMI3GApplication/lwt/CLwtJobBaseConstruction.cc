/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CLwtJobBase=0x0991e920 _ZN15CLwtJobBaseBaseD2Ev=0x08f0d880 _ZN11CLwtJobBaseD1Ev=0x08f0d970 _ZN11CLwtJobBaseD0Ev=0x08f0d9a0 _ZdlPv=0x0807e414 _ZTV25CLwtLoadedBlockLockerBase=0x0991ead8 _ZN24CLwtBlockCalculationBaseD2Ev=0x08f0e550 _ZN25CLwtLoadedBlockLockerBaseD1Ev=0x08f0e780 _ZN25CLwtLoadedBlockLockerBaseD0Ev=0x08f0e7a0 _ZTV23CLwtPoiSearchResultBase=0x09920104 _ZN23CLwtPoiSearchResultBaseD1Ev=0x08f18b18 _ZN23CLwtPoiSearchResultBaseD0Ev=0x08f18b30 _ZN23CLwtPoiSearchResultBaseD2Ev=0x08f1817c _ZTV13CValueObject3=0x09920f18 _ZN13CValueObject3D2Ev=0x08f1c480 _ZTV28CLwtSDSDataCollectorStrTiles=0x09921a64 _ZN13CLwtSDSFileIOD1Ev=0x08f23978 _ZN20ILwtSDSDataCollectorD2Ev=0x08f20724 _ZN28CLwtSDSDataCollectorStrTilesD0Ev=0x08f20d28 _ZTV14CLwtSDSRowData=0x09922074 _ZN15CLwtSDSFileTextD2Ev=0x08f22c6c _ZN14CLwtSDSRowDataD0Ev=0x08f22dd0 _ZTV15CLwtPoiSearcher=0x09922e94 _ZN19CLwtPoiSearcherBaseD2Ev=0x08f26e04 _ZN15CLwtPoiSearcherD0Ev=0x08f2851c */

#pragma interface

class CLwtBlockCalculationBase {
public:
    virtual ~CLwtBlockCalculationBase();
};

class CLwtJobBaseBase {
public:
    virtual ~CLwtJobBaseBase();
};

class CLwtJobBase : public CLwtJobBaseBase {
public:
    virtual ~CLwtJobBase();
    void closeDatabase() __asm__("FUN_08f0d928");
};

class CLwtLoadedBlockLockerBase : public CLwtBlockCalculationBase {
public:
    virtual ~CLwtLoadedBlockLockerBase();
};

class CLwtPoiSearchResultBase {
public:
    virtual ~CLwtPoiSearchResultBase();
};

class CLwtPoiSearcherBase {
public:
    virtual ~CLwtPoiSearcherBase();
};

class CLwtPoiSearcher : public CLwtPoiSearcherBase {
public:
    virtual ~CLwtPoiSearcher();

    int m_4;
    int m_8;
    int m_12;
};

class ILwtSDSDataCollector {
public:
    virtual ~ILwtSDSDataCollector();

    int m_4;
};

class CLwtSDSFileIO {
public:
    ~CLwtSDSFileIO();

    int m_0;
};

class CLwtSDSDataCollectorStrTiles : public ILwtSDSDataCollector {
public:
    virtual ~CLwtSDSDataCollectorStrTiles();

    int m_8;
    int m_12[274];
    CLwtSDSFileIO m_1108;
};

class CLwtSDSFileText {
public:
    virtual ~CLwtSDSFileText();
};

class CLwtSDSRowData : public CLwtSDSFileText {
public:
    virtual ~CLwtSDSRowData();
};

class CValueObject3 {
public:
    virtual ~CValueObject3();
};

CLwtJobBase::~CLwtJobBase()
{
    closeDatabase();
}

CLwtLoadedBlockLockerBase::~CLwtLoadedBlockLockerBase()
{
}

CLwtPoiSearchResultBase::~CLwtPoiSearchResultBase()
{
}

CValueObject3::~CValueObject3()
{
}

CLwtSDSDataCollectorStrTiles::~CLwtSDSDataCollectorStrTiles()
{
    m_8 = 0;
}

CLwtSDSRowData::~CLwtSDSRowData()
{
}

CLwtPoiSearcher::~CLwtPoiSearcher()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
