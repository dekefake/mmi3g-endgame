/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CNavRouteDataDataBaseD2Ev=0x08153b54 _ZN17CNavRouteDataDataD1Ev=0x08153b6c _ZN16CGNavMetaDataMapC1Ev=0x08156edc */

class CGNavMetaDataMap {
public:
    CGNavMetaDataMap();
    void init(int value7) __asm__("FUN_08156eac");
};

class CNavRouteDataDataBase {
public:
    ~CNavRouteDataDataBase();

    int m_0;
};

class CNavRouteDataData : public CNavRouteDataDataBase {
public:
    ~CNavRouteDataData();
};

CNavRouteDataData::~CNavRouteDataData()
{
}

CGNavMetaDataMap::CGNavMetaDataMap()
{
    init(0);
}
