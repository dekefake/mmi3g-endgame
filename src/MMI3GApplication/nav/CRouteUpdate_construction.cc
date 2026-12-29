/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGtmTourFileC1Ev=0x08230f44 _ZN12CRouteUpdateC1Eiii=0x0822dc38 _ZN13CGtmPositionsC1Ev=0x08233888 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN20CRouteCorridorIdBaseC2Ev=0x0822f3f4 _ZTV12CRouteUpdate=0x0942423c memset=0x0804b7cc */
#pragma interface

class CRouteCorridorIdBase {
public:
    CRouteCorridorIdBase();
    virtual void vf00();

    char m_unused4[8];
};

class CNavCoordinate {
public:
    CNavCoordinate();

    char m_data0[12];
};

class CRouteUpdate : public CRouteCorridorIdBase {
public:
    CRouteUpdate(int value3, int value, int value2);

    int m_12;
    int m_16;
    CNavCoordinate m_20;
    CNavCoordinate m_32;
    CNavCoordinate m_44;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
};

class CGtmTourFile {
public:
    CGtmTourFile();

    char m_data0[3160];
};

class CGtmPositions {
public:
    CGtmPositions();

    CGtmTourFile m_0;
    int m_3160;
    int m_3164;
    char m_3168[12];
    char m_unused3180[12];
    char m_3192[204800];
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CRouteUpdate::CRouteUpdate(int value3, int value, int value2)
    : m_12(value), m_16(value2), m_56(0), m_60(0), m_64(0), m_68(0), m_72(0)
{
    memset(&m_20, 0, 12);
    memset(&m_32, 0, 12);
    memset(&m_44, 0, 12);
}

CGtmPositions::CGtmPositions()
    : m_3160(0), m_3164(0)
{
    memset(m_3168, 0, 12);
    memset(m_3192, 0, 204800);
}
