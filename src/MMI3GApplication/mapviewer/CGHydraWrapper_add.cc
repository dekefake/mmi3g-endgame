/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

class CGGRTile {
public:
    virtual void v0();
    virtual void v1();
    virtual void load();
};

class CGGRTileList {
public:
    void insert(int index, int count, CGGRTile *const *tiles) __asm__("FUN_0805f480");
    int count() const { return m_count; }

private:
    int m_count;
};

class CGHydraWrapper {
public:
    virtual void v0();
    void add(CGGRTile *tile) __asm__("FUN_09267690");

private:
    int m_4;
    int m_isStarted;
    CGGRTileList m_tiles;
};

void CGHydraWrapper::add(CGGRTile *tile)
{
    if (m_isStarted) {
        tile->load();
    } else {
        CGGRTile *added = tile;
        m_tiles.insert(m_tiles.count(), 1, &added);
    }
}
