/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new */
/* asmtree-syms: memset=0x0804b7cc _ZN7CHBListI19CGRouteTileAccessorEC1Ev=0x08d35604 _ZN7CHBListI19CGRouteTileAccessorED1Ev=0x08d35624 _ZN7CHBListI19CGRouteTileAccessorEixEi=0x08d37210 _ZN21CGMapAxisParallelRectC1ERKS_=0x08d37288 _ZTV21CGMapAxisParallelRect=0x09833974 _ZN13CGMapRectBaseD2Ev=0x08d36020 */
#pragma interface

extern "C" void *memset(void *data, int value, unsigned size);
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char mapViewFile[] __asm__("s_09833bcc");

struct CGMapRectSize {
    int width() const { return m_width; }
    int height() const { return m_height; }

    int m_width;
    int m_height;
};

struct CGMapRectPoint {
    CGMapRectPoint() : m_x(0), m_y(0) {}
    CGMapRectPoint(int x, int y) : m_x(x), m_y(y) {}
    CGMapRectPoint(const CGMapRectPoint &other) : m_x(other.m_x), m_y(other.m_y) {}
    ~CGMapRectPoint() {}
    CGMapRectPoint &operator=(const CGMapRectPoint &other)
    {
        m_x = other.m_x;
        m_y = other.m_y;
        return *this;
    }
    int operator==(const CGMapRectPoint &other) const { return m_x == other.m_x && m_y == other.m_y; }
    CGMapRectPoint operator+(CGMapRectPoint other) const { return CGMapRectPoint(m_x + other.m_x, m_y + other.m_y); }
    int x() const { return m_x; }
    int y() const { return m_y; }

    int m_x;
    int m_y;
};

class CGMapRectBase {
public:
    virtual ~CGMapRectBase();
};

class CGMapAxisParallelRect : public CGMapRectBase {
public:
    CGMapAxisParallelRect(const CGMapAxisParallelRect &other);
    virtual ~CGMapAxisParallelRect() {}
    CGMapRectPoint end() const { return m_origin + CGMapRectPoint(m_size.width(), m_size.height()); }
    int contains(const CGMapRectPoint &point) const
    {
        CGMapRectPoint last = end();
        if (point.x() <= last.x() && point.x() >= m_origin.x() && point.y() <= last.y() && point.y() >= m_origin.y())
            return 1;
        return 0;
    }

private:
    CGMapRectPoint m_origin;
    CGMapRectSize m_size;
};

struct CGMapTileKey {
    CGMapTileKey()
    {
        m_layer = 0xee;
        m_position[0] = 0;
        m_position[1] = 0;
        m_position[2] = 0;
        m_position[3] = 0;
    }
    CGMapTileKey(const CGMapTileKey &other)
    {
        m_layer = other.m_layer;
        m_position[0] = other.m_position[0];
        m_position[1] = other.m_position[1];
        m_position[2] = other.m_position[2];
        m_position[3] = other.m_position[3];
    }
    ~CGMapTileKey() {}
    int operator==(const CGMapTileKey &other) const
    {
        return m_layer == other.m_layer && m_position[0] == other.m_position[0] && m_position[1] == other.m_position[1] &&
            m_position[2] == other.m_position[2] && m_position[3] == other.m_position[3];
    }

    int m_position[4];
    unsigned char m_layer;
};

struct CGLayerDescription {
    const CGMapTileKey &grid() const { return m_grid; }

    char m_reserved[108];
    CGMapTileKey m_grid;
};

class IGTileLayer {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual const CGLayerDescription &description();
};

struct CGRoutePosition {
    CGRoutePosition(const CGMapRectPoint &position)
    {
        memset(this, 0, sizeof(*this));
        m_x = position.m_x;
        m_y = position.m_y;
    }
    CGMapRectPoint position() const { return CGMapRectPoint(m_x, m_y); }

    int m_x;
    int m_y;
    int m_reserved[2];
};

class IGRouteTile {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual int locate(int segment, const CGRoutePosition &position, short *index, short *first, short *second, int flags);
};

class IGHydraTile {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual IGRouteTile *routeTile();
};

class CGTile {
public:
    IGHydraTile *content() const { return m_source; }
    IGTileLayer *layer() const { return m_layer; }
    const CGMapAxisParallelRect bounds() const { return m_bounds; }

private:
    IGHydraTile *m_source;
    unsigned long long m_id;
    IGTileLayer *m_layer;
    void *m_client;
    void *m_collector;
    CGMapAxisParallelRect m_bounds;
};

class CGRouteTileAccessor {
public:
    CGRouteTileAccessor &operator=(const CGRouteTileAccessor &other) __asm__("FUN_0925a66c");
    CGTile *operator->() const { return m_tile; }
    IGRouteTile *route() const
    {
        IGRouteTile *route = m_tile->content()->routeTile();
        if (!route)
            hbAssertFailed(78, mapViewFile);
        return route;
    }

private:
    CGTile *m_tile;
};

template <class T> struct CHBList {
    CHBList();
    ~CHBList();
    int count() const { return m_count; }
    T &operator[](int i);

    int m_count;
    int m_capacity;
    T *m_data;
    T m_default;
};

class CGCollector {
public:
    int getRouteTiles(CHBList<CGRouteTileAccessor> &tiles) __asm__("FUN_09260a40");
};

struct CGMapCarTracker {
    char m_reserved[988];
    CGCollector m_collector;
};

class CGMapView {
public:
    int findObject(const CGMapTileKey &tile, const unsigned short segment, const CGMapRectPoint &position, CGRouteTileAccessor &object, short &index, CGMapRectPoint &offset) const __asm__("FUN_08d37b18");

private:
    char m_reserved[732];
    CGMapCarTracker *m_carTracker;
};

static inline int isTrue(int value)
{
    return value;
}

int CGMapView::findObject(const CGMapTileKey &tile, const unsigned short segment, const CGMapRectPoint &position, CGRouteTileAccessor &object, short &index, CGMapRectPoint &offset) const
{
    if (isTrue(tile == CGMapTileKey() || segment == 0xffff || position == CGMapRectPoint()))
        return 0;
    CHBList<CGRouteTileAccessor> tiles;
    m_carTracker->m_collector.getRouteTiles(tiles);
    for (int i = tiles.count() - 1; i != -1; i--) {
        CGRouteTileAccessor &item = tiles[i];
        CGMapTileKey key = item->layer()->description().grid();
        if (isTrue(key == tile && item->bounds().contains(position))) {
            const CGRoutePosition nearby(position);
            short found;
            short first;
            short second;
            if (item.route()->locate(segment, nearby, &found, &first, &second, 0) == 0) {
                object = item;
                index = found;
                offset = nearby.position();
                return 1;
            }
        }
    }
    return 0;
}
