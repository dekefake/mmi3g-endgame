/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Pool {
    int m_f0;
    char m_pad4[29168];
};

struct Way {
    char m_pad0[40];
    short m_isOpen;
    char m_pad2a[846];
};

struct PoolTail {
    struct Way m_current;
    struct Way m_next;
};

struct Handle {
    int m_state;
};

extern struct Pool *kdvPool[] __asm__("d_09a5bfa0");
extern char wayLock[] __asm__("d_09d2976c");
extern char errorLog[] __asm__("d_09a5b6a4");
extern char textHandleMissing[] __asm__("s_0989fa00");

struct Pool *createKdvPool(void) __asm__("FUN_08ed5c9c");
void openWay(struct Way *way, void *source) __asm__("FUN_08eccb5c");
void setRemaining(struct Way *way, int remaining) __asm__("FUN_08ecced0");
void setStartPosition(struct Way *way, int distance) __asm__("FUN_08ecce90");
int lockWays(void *lock, int timeout) __asm__("FUN_08e890c4");
int unlockWays(void *lock) __asm__("FUN_08e8916c");
void closeWay(struct Way *way) __asm__("FUN_08eccc4c");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int convertCoordinates(int from, int x, int y, int to, int *longitude, int *latitude) __asm__("FUN_08e81000");
int initScale(int *position) __asm__("FUN_0827c314");
int readRegionCapital(void *capital, unsigned region) __asm__("FUN_08edb3b4");

void openWaySection(struct Way *way, int remaining, int distance) __asm__("FUN_08eccf10");
void setCurrentWay(const struct Way *way) __asm__("FUN_08ecdb10");
void setNextWay(const struct Way *way) __asm__("FUN_08ecdbe4");
void getNextWay(struct Way *way) __asm__("FUN_08ecdc58");
void clearHandle(struct Handle *handle) __asm__("FUN_08ed09f4");
int convertPosition(int x, int y, int *position) __asm__("FUN_08ed815c");
int readRegionCapitals(void *capitals) __asm__("FUN_08edb40c");

static inline struct Pool *openPool(void)
{
    struct Pool *pool = *kdvPool;

    return pool ? pool : createKdvPool();
}

void openWaySection(struct Way *way, int remaining, int distance)
{
    openWay(way, 0);
    way->m_isOpen = 1;
    setRemaining(way, remaining);
    setStartPosition(way, distance);
}

void setCurrentWay(const struct Way *way)
{
    struct Pool *pool = openPool();
    lockWays(wayLock, -1);
    if (!way)
        closeWay(&((struct PoolTail *)(pool + 1))->m_current);
    else
        copyMemory(&((struct PoolTail *)(pool + 1))->m_current, way, sizeof(struct Way));
    unlockWays(wayLock);
}

void setNextWay(const struct Way *way)
{
    struct Pool *pool = openPool();
    lockWays(wayLock, -1);
    if (!way)
        closeWay(&((struct PoolTail *)(pool + 1))->m_next);
    else
        copyMemory(&((struct PoolTail *)(pool + 1))->m_next, way, sizeof(struct Way));
    unlockWays(wayLock);
}

void getNextWay(struct Way *way)
{
    struct Pool *pool = openPool();
    lockWays(wayLock, -1);
    copyMemory(way, &((struct PoolTail *)(pool + 1))->m_next, sizeof(struct Way));
    unlockWays(wayLock);
}

void clearHandle(struct Handle *handle)
{
    if (!handle)
        rgTrace(errorLog, textHandleMissing, -1, 568);
    else
        handle->m_state = 0;
}

int convertPosition(int x, int y, int *position)
{
    convertCoordinates(5, x, y, 3, position, position + 1);
    return initScale(position);
}

int readRegionCapitals(void *capitals)
{
    if (readRegionCapital(capitals, 0))
        return readRegionCapital(capitals, 1);
    return 0;
}

int setPassedVias(int vias) __asm__("FUN_08ed09e4");

int setPassedVias(int vias)
{
    return -123;
}
