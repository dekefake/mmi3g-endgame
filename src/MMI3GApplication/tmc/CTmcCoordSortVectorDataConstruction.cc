/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CTmcCoordSortVectorData2BaseD2Ev=0x08d625e4 _ZN24CTmcCoordSortVectorData2D1Ev=0x08d6260c _ZN27CTmcCoordSortVectorDataBaseD2Ev=0x08d62624 _ZN23CTmcCoordSortVectorDataD1Ev=0x08d62680 */

class CTmcCoordSortVectorDataBase {
public:
    ~CTmcCoordSortVectorDataBase();

    int m_0;
};

class CTmcCoordSortVectorData : public CTmcCoordSortVectorDataBase {
public:
    ~CTmcCoordSortVectorData();
};

class CTmcCoordSortVectorData2Base {
public:
    ~CTmcCoordSortVectorData2Base();

    int m_0;
};

class CTmcCoordSortVectorData2 : public CTmcCoordSortVectorData2Base {
public:
    ~CTmcCoordSortVectorData2();
};

CTmcCoordSortVectorData2::~CTmcCoordSortVectorData2()
{
}

CTmcCoordSortVectorData::~CTmcCoordSortVectorData()
{
}
