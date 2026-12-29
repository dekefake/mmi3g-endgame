/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRTileData;

class CGGRLineWalker {
public:
    int advance(int isStart) __asm__("FUN_092f3874");
    int next() __asm__("FUN_092f3a70");
};

class CGGRStripList {
public:
    void updateBounds() __asm__("FUN_092f347c");
    void split(unsigned depth, unsigned minimumCount) __asm__("FUN_092f353c");
    void split() __asm__("FUN_092f3618");
};

class CGNamingTileDataPtr {
public:
    CGNamingTileDataPtr &operator=(const CGGRTileData &other) __asm__("FUN_0925a66c");

    int m_0;
};

class CGGRTileJob {
public:
    void setData(const CGGRTileData &data) __asm__("FUN_092f3044");
    void clearStrips() __asm__("FUN_092f30d4");

    int m_0[4];
    int m_16;
    int m_20;
    CGNamingTileDataPtr m_data;
};

void CGGRTileJob::setData(const CGGRTileData &data)
{
    m_data = data;
}

void CGGRTileJob::clearStrips()
{
    m_20 = 0;
    m_16 = 0;
}

void CGGRStripList::split()
{
    updateBounds();
    split(5, 1);
}

int CGGRLineWalker::next()
{
    return advance(0);
}
