/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGMapTileQueryC1EP14CGTmcPointListS1_iiiP5SDataii=0x08d357e8 _ZN14CGTmcPointListC1ERKS_=0x08d14920 _ZN15CNavRoadSegmentC1ERKS_=0x08338bec _ZN16CRouteDescriptorC1ERKS_=0x08d306bc _ZN20CGMapObjectSelectionC1ERKS_=0x08d328bc _ZN20CGMapObjectSelectionC1Ev=0x08d32a78 _ZN6SData3C1Ev=0x08d32498 */
class CHBOutputStream;
class CHBInputStream;
class SData;

class CNavRoadSegment {
public:
    CNavRoadSegment(const CNavRoadSegment &other);
    ~CNavRoadSegment();

    char m_data0[48];
};

class CNavCoordItem {
public:
    void copyFromB(const CNavCoordItem &) __asm__("FUN_08338aa4");

    char m_data0[40];
};

class CRouteDescriptor {
public:
    CRouteDescriptor(const CRouteDescriptor &other);

    int m_0;
    int m_4;
    CNavRoadSegment m_8;
    CNavCoordItem m_56;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
};

class SData2 {
public:
    int update3(CHBInputStream &) __asm__("FUN_08d32da4");

    char m_data[4];
};

class CGMap2DObjectFilter {
public:
    int values() const __asm__("FUN_08d31848");

    char m_unused0[4];
    SData2 m_4;
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data0[100];
};

class CGMapObjectSelection {
public:
    CGMapObjectSelection();
    CGMapObjectSelection(const CGMapObjectSelection &other);
    CGMapObjectSelection &operator=(const CGMapObjectSelection &other) __asm__("FUN_08d32858");

    int m_0;
    int m_4;
    int m_8;
    SData3 m_12;
    int m_112;
    int m_116;
    short m_120;
    char m_unused122[2];
    int m_124;
};

class CGTmcPointList {
public:
    CGTmcPointList(const CGTmcPointList &other);
    ~CGTmcPointList();

    char m_data0[20];
};

class CGMapTileQuery {
public:
    CGMapTileQuery(CGTmcPointList *gTmcPointList, CGTmcPointList *gTmcPointList2, int value, int value2, int value3, SData *data, int value4, int value5);

    CGTmcPointList m_0;
    CGTmcPointList m_20;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
};

class SData {
public:
    int m_0;
    int m_4;
};

int update(int, CHBOutputStream &) __asm__("FUN_08d31ff0");
void update2(SData3 *) __asm__("FUN_08d32a3c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DObjectFilter &value) __asm__("FUN_08d32054");
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DObjectFilter &value) __asm__("FUN_08d32e18");

CRouteDescriptor::CRouteDescriptor(const CRouteDescriptor &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
    m_56.copyFromB(other.m_56);
    m_96 = other.m_96;
    m_100 = other.m_100;
    m_104 = other.m_104;
    m_108 = other.m_108;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DObjectFilter &value)
{
    update(value.values(), stream);
    return stream;
}

CGMapObjectSelection::CGMapObjectSelection(const CGMapObjectSelection &other)
{
    *this = other;
}

CGMapObjectSelection::CGMapObjectSelection()
    : m_0(0), m_4(0), m_8(0), m_112(5), m_116(0), m_120(0), m_124(0)
{
    update2(&m_12);
}

CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DObjectFilter &value)
{
    value.m_4.update3(stream);
    return stream;
}

CGMapTileQuery::CGMapTileQuery(CGTmcPointList *gTmcPointList, CGTmcPointList *gTmcPointList2, int value, int value2, int value3, SData *data, int value4, int value5)
    : m_0(*gTmcPointList), m_20(*gTmcPointList2), m_40(value), m_44(value2), m_48(value3), m_52(data->m_0), m_56(data->m_4), m_60(value4), m_64(value5)
{
}
