/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 __movstrSI12_i4=0x0804d180 _ZN9CGMapRectC1ERK14CGMapRectPointS2_=0x080bc2a0 _ZN15CGMapDataHandleaSERKS_=0x080bbd40 _ZN16CGMapIndexHandleaSERKS_=0x093684a8 _ZN17CGMapObjectRecordaSERKS_=0x092a5214 _ZN16CGMapRouteRecordaSERKS_=0x0934e3ac _ZN16CGMapIndexRecordaSERKS_=0x093684e8 _ZN13CGMapListBaseD2Ev=0x092f2fa4 _ZN13CGMapListNodeD1Ev=0x092f3bc8 _ZN13CGMapNodeListD2Ev=0x09320ab8 _ZN13CGMapNodeListD1Ev=0x09320b0c _ZTV13CGMapNodeList=0x09a0e0e4 */
#pragma interface

struct CGMapRecordHead {
    int m_values[3];
};

struct CGMapDataHandle {
    int m_ptr;
    CGMapDataHandle &operator=(const CGMapDataHandle &other);
};

struct CGMapIndexHandle {
    int m_ptr;
    CGMapIndexHandle &operator=(const CGMapIndexHandle &other);
};

struct CGMapObjectRecord {
    CGMapRecordHead m_head;
    CGMapDataHandle m_handle;
    CGMapObjectRecord &operator=(const CGMapObjectRecord &other);
};

CGMapObjectRecord &CGMapObjectRecord::operator=(const CGMapObjectRecord &other)
{
    if (this != &other) {
        m_head = other.m_head;
        m_handle = other.m_handle;
    }
    return *this;
}

struct CGMapRouteRecord {
    CGMapRecordHead m_head;
    CGMapDataHandle m_handle;
    CGMapRouteRecord &operator=(const CGMapRouteRecord &other);
};

CGMapRouteRecord &CGMapRouteRecord::operator=(const CGMapRouteRecord &other)
{
    if (this != &other) {
        m_head = other.m_head;
        m_handle = other.m_handle;
    }
    return *this;
}

struct CGMapIndexRecord {
    CGMapRecordHead m_head;
    CGMapIndexHandle m_handle;
    CGMapIndexRecord &operator=(const CGMapIndexRecord &other);
};

CGMapIndexRecord &CGMapIndexRecord::operator=(const CGMapIndexRecord &other)
{
    if (this != &other) {
        m_head = other.m_head;
        m_handle = other.m_handle;
    }
    return *this;
}

struct CGMapListNode {
    int m_value;
    CGMapListNode *m_next;
    ~CGMapListNode();
};

class CGMapListBase {
public:
    virtual ~CGMapListBase();
};

class CGMapNodeList : public CGMapListBase {
public:
    virtual void key();
    virtual ~CGMapNodeList();

private:
    char m_pad[4];
    CGMapListNode *m_head;
};

CGMapNodeList::~CGMapNodeList()
{
    for (CGMapListNode *node = m_head; node; ) {
        CGMapListNode *next = node->m_next;
        delete node;
        node = next;
    }
}

struct CGMapRectPoint {
    int m_x;
    int m_y;
    CGMapRectPoint(int x, int y) : m_x(x), m_y(y) {}
};

struct CGMapRect {
    int m_values[4];
    CGMapRect(const CGMapRectPoint &origin, const CGMapRectPoint &size);
    CGMapRect(const CGMapRect &other);
};

CGMapRect defaultUnitRect1() __asm__("FUN_092e3c60");
CGMapRect defaultUnitRect1()
{
    return CGMapRect(CGMapRectPoint(0, 0), CGMapRectPoint(1, 1));
}

CGMapRect defaultUnitRect2() __asm__("FUN_092f9240");
CGMapRect defaultUnitRect2()
{
    return CGMapRect(CGMapRectPoint(0, 0), CGMapRectPoint(1, 1));
}

CGMapRect defaultUnitRect3() __asm__("FUN_0930842c");
CGMapRect defaultUnitRect3()
{
    return CGMapRect(CGMapRectPoint(0, 0), CGMapRectPoint(1, 1));
}

CGMapRect defaultUnitRect4() __asm__("FUN_0930e4ac");
CGMapRect defaultUnitRect4()
{
    return CGMapRect(CGMapRectPoint(0, 0), CGMapRectPoint(1, 1));
}

class CGMapTileSource {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual char *getBuffer();
};

struct CGMapTileList {
    int m_count;
    CGMapTileSource **at(int index) __asm__("FUN_0925c634");
};

class CGMapCollectorTiles {
public:
    char *getTileData1() __asm__("FUN_0925c668");
    char *getTileData2() __asm__("FUN_0925c6a0");
    char *getTileData3() __asm__("FUN_0925c6d8");
    char *getTileData4() __asm__("FUN_0925c710");

private:
    char m_0[352];
    CGMapTileList m_tiles;
    char m_356[244];
    char m_fallback[64];
};

char *CGMapCollectorTiles::getTileData1()
{
    CGMapTileList *list = &m_tiles;
    char *result = m_fallback + 0;
    if (list->m_count) {
        CGMapTileSource *source = *list->at(0);
        result = source->getBuffer() + 84;
    }
    return result;
}
char *CGMapCollectorTiles::getTileData2()
{
    CGMapTileList *list = &m_tiles;
    char *result = m_fallback + 0;
    if (list->m_count) {
        CGMapTileSource *source = *list->at(0);
        result = source->getBuffer() + 68;
    }
    return result;
}
char *CGMapCollectorTiles::getTileData3()
{
    CGMapTileList *list = &m_tiles;
    char *result = m_fallback + 0;
    if (list->m_count) {
        CGMapTileSource *source = *list->at(0);
        result = source->getBuffer() + 52;
    }
    return result;
}
char *CGMapCollectorTiles::getTileData4()
{
    CGMapTileList *list = &m_tiles;
    char *result = m_fallback + 0;
    if (list->m_count) {
        CGMapTileSource *source = *list->at(0);
        result = source->getBuffer() + 36;
    }
    return result;
}

class CGMapResourceLoader {
public:
    bool prepareAndCheck1() __asm__("FUN_09275af8");
    bool prepareAndCheck2() __asm__("FUN_0927a0ac");
    bool prepareAndCheck3() __asm__("FUN_0927ac48");
    bool prepareAndCheck4() __asm__("FUN_0927b29c");

private:
    void prepare1() __asm__("FUN_092756dc");
    void prepare2() __asm__("FUN_09279c2c");
    void prepare3() __asm__("FUN_0927a4c4");
    void prepare4() __asm__("FUN_0927b168");

    char m_0[20];
    int m_ready;
};

bool CGMapResourceLoader::prepareAndCheck1()
{
    prepare1();
    return m_ready != 0;
}
bool CGMapResourceLoader::prepareAndCheck2()
{
    prepare2();
    return m_ready != 0;
}
bool CGMapResourceLoader::prepareAndCheck3()
{
    prepare3();
    return m_ready != 0;
}
bool CGMapResourceLoader::prepareAndCheck4()
{
    prepare4();
    return m_ready != 0;
}
