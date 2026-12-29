/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SNavRecord_6C1Ev=0x08228294 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN5SDataC1Ev=0x08228338 */

class SNavRecord_6 {
public:
    SNavRecord_6();

    char m_data0[12];
};

class CNavCoordinate {
public:
    CNavCoordinate();

    char m_data0[12];
};

class SData {
public:
    SData();

    SNavRecord_6 m_0;
    CNavCoordinate m_12;
    CNavCoordinate m_24;
    int m_36;
};

SData::SData()
    : m_36(0)
{
}
