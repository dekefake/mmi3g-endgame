/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

void *hbMemcpy(void *dst, const void *src, unsigned int len) __asm__("FUN_08049910");

struct CMapNavData {
    char pad_0[440];
    char matchedPosBuf[84];
    char lastChangeBuf[40];
    char navigableRangeBuf[16];
    char errorPendingBuf[8];
    int matchedPosCount;
    int lastChangeCount;
    int navigableRangeCount;
    int errorPendingCount;
    char pad_25c[32];
    int textsCount;
    char pad_280[164];
    char textsBuf[4];
};

class CMapNavState {
public:
    void *matchedPosition(int *count) __asm__("FUN_08c84104");
    void *lastChange(int *count) __asm__("FUN_08c84116");
    void *navigableRange(int *count) __asm__("FUN_08c84128");
    void *isErrorPending(int *count) __asm__("FUN_08c8413a");
    void *texts(int *count) __asm__("FUN_08c8414c");

    int m_pad0[4];
    CMapNavData *m_data;
};

struct CMapBounds {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CMapBoundsHolder {
public:
    void setBounds(const void *src) __asm__("FUN_08ca15c4");

    int m_pad0[8];
    CMapBounds m_bounds;
};

class CMapViewBoundsEntry {
public:
    CMapBounds *bounds() __asm__("FUN_08ca15bc");
};

class CMapViewState {
public:
    CMapViewBoundsEntry *entry() __asm__("FUN_08cf0c58");
    CMapBounds *invalidateBounds() __asm__("FUN_08ca2180");

    char m_pad0[544];
    int m_entryHolder;
};

class CNavMostProperty {
public:
    void registerNotify() __asm__("FUN_08c5d65c");
    void attachClient(void *client) __asm__("FUN_08c6dc20");
};

class CNavFblockProxy {
public:
    CNavMostProperty *operability() __asm__("FUN_081a8b50");
    CNavMostProperty *propA() __asm__("FUN_081a9204");
    CNavMostProperty *propB() __asm__("FUN_081a921c");
    CNavMostProperty *propC() __asm__("FUN_081a912c");
    CNavMostProperty *propD() __asm__("FUN_081a91ec");
    CNavMostProperty *propE() __asm__("FUN_081a9234");
    CNavMostProperty *trailMemory() __asm__("FUN_081a918c");
};

class CMapNavMostClient {
public:
    void attach() __asm__("FUN_08ca4b24");

    int m_pad0[9];
    CNavFblockProxy *m_fblock;
};

void *CMapNavState::matchedPosition(int *count)
{
    CMapNavData *d = m_data;
    *count = d->matchedPosCount;
    return d->matchedPosBuf;
}

void *CMapNavState::lastChange(int *count)
{
    CMapNavData *d = m_data;
    *count = d->lastChangeCount;
    return d->lastChangeBuf;
}

void *CMapNavState::navigableRange(int *count)
{
    CMapNavData *d = m_data;
    *count = d->navigableRangeCount;
    return d->navigableRangeBuf;
}

void *CMapNavState::isErrorPending(int *count)
{
    CMapNavData *d = m_data;
    *count = d->errorPendingCount;
    return d->errorPendingBuf;
}

void *CMapNavState::texts(int *count)
{
    CMapNavData *d = m_data;
    *count = d->textsCount;
    return d->textsBuf;
}

void CMapBoundsHolder::setBounds(const void *src)
{
    hbMemcpy(&m_bounds, src, sizeof(m_bounds));
}

CMapBounds *CMapViewState::invalidateBounds()
{
    CMapBounds *b = ((CMapViewState *)&m_entryHolder)->entry()->bounds();
    b->m_4 = 0;
    b->m_8 = 0;
    b->m_12 = 0;
    b->m_16 = 0;
    b->m_20 = 0;
    return b;
}

void CMapNavMostClient::attach()
{
    m_fblock->operability()->registerNotify();
    m_fblock->operability()->attachClient(this);
    m_fblock->propA()->registerNotify();
    m_fblock->propA()->attachClient(this);
    m_fblock->propB()->registerNotify();
    m_fblock->propB()->attachClient(this);
    m_fblock->propC()->attachClient(this);
    m_fblock->propD()->registerNotify();
    m_fblock->propD()->attachClient(this);
    m_fblock->propE()->registerNotify();
    m_fblock->propE()->attachClient(this);
    m_fblock->trailMemory()->attachClient(this);
}
