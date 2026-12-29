/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGTmcCoordSortVector=0x0983c610 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN23CTmcCoordSortVectorDataD1Ev=0x08d62680 _ZN24CTmcCoordSortVectorData2D1Ev=0x08d6260c _ZN20CGTmcCoordSortVectorD1Ev=0x08d626f0 _ZN20CGTmcCoordSortVectorD0Ev=0x08d62698 _ZdlPv=0x0807e414 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CTmcCoordSortVectorData {
public:
    ~CTmcCoordSortVectorData();

    int m_0;
};

class CTmcCoordSortVectorData2 {
public:
    ~CTmcCoordSortVectorData2();

    int m_0;
};

class CGTmcCoordSortVector {
public:
    virtual ~CGTmcCoordSortVector();

private:
    CTmcCoordSortVectorData2 m_4;
    int m_8[9];
    CTmcCoordSortVectorData m_44;
    int m_48[7];
    CPersistenceIntArray m_76;
    int m_80[3];
    CPersistenceIntArray m_92;
    int m_96[3];
    int m_108;
};

CGTmcCoordSortVector::~CGTmcCoordSortVector()
{
    m_108 = 0;
}
