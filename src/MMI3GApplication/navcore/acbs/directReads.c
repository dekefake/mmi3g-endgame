/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin -fno-loop-optimize */
/* asmtree-syms: printf=0x08048fc4 pread64=0x0804b040 devctl=0x0804acdc strerror=0x080491bc pthread_mutex_lock=0x0804c770 pthread_mutex_unlock=0x0804bd28 cache_init=0x093c2a80 __udivdi3_i4=0x0804c428 __udivsi3_i4=0x0804a33c */
enum { MinBlockSize = 256, MinBlocks = 8, BoundarySize = 0x10000, ReadDirect = 0x8018020f };
enum { InvalidateInline = 0x40000000, InvalidateSnooped = 0x10000000 };

typedef struct SPhysicalArea {
    unsigned m_address;
    unsigned m_size;
    struct SPhysicalArea *m_next;
} SPhysicalArea;

typedef struct SMappedArea {
    char *m_start;
    int m_size;
    const char *m_name;
    SPhysicalArea *m_physical;
    struct SMappedArea *m_next;
} SMappedArea;

typedef struct cache_ctrl {
    unsigned cache_line_size;
    unsigned cache_flush_rate;
    unsigned cache_invalidate_rate;
    unsigned flags;
    int fd;
    int (*dll_init)(int flags, struct cache_ctrl *cinfo);
    void (*flush)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, unsigned len);
    void (*invalidate)(struct cache_ctrl *cinfo, void *vaddr, unsigned long long paddr, unsigned len);
    void (*fini)(struct cache_ctrl *cinfo);
} cache_ctrl;

typedef struct {
    unsigned long long m_position;
    unsigned m_size;
    int m_count;
    unsigned m_physical;
    void *m_data;
} SDirectRead;

typedef struct {
    int m_count;
    int m_owner;
} pthread_mutex_t;

extern int g_readsDirect __asm__("d_09a5b734");
extern int g_prints __asm__("d_09a5b740");
extern int g_printsWarnings __asm__("d_09a5b744");
extern unsigned long long g_readBytes __asm__("d_09a5bb8c");
extern unsigned long long g_directBytes __asm__("d_09a5bb94");
extern SMappedArea *g_mappedAreas __asm__("d_09a5bb9c");
extern signed char g_cacheState __asm__("d_09a5bba0");
extern pthread_mutex_t g_cacheLock __asm__("d_09a5bba4");
extern cache_ctrl g_cache __asm__("d_09d168c8");
extern const char g_cacheFailed[] __asm__("s_098768b0");
extern const char g_reading[] __asm__("s_098768d8");
extern const char g_readFailed[] __asm__("s_09876900");
extern const char g_noBlocks[] __asm__("s_0987691c");
extern const char g_sourceFile[] __asm__("s_09876934");
extern const char g_readingDirect[] __asm__("s_09876990");
extern const char g_directFailed[] __asm__("s_098769b8");
extern const char g_restFailed[] __asm__("s_098769dc");

int printf(const char *format, ...);
int pread64(int file, void *buffer, unsigned length, long long offset);
int devctl(int file, int command, void *data, unsigned size, int *info);
char *strerror(int error);
int pthread_mutex_lock(pthread_mutex_t *mutex);
int pthread_mutex_unlock(pthread_mutex_t *mutex);
int cache_init(int flags, cache_ctrl *cinfo, const char *dllname);
int checkTask() __asm__("FUN_08e897f0");
void printAcbsLog(const char *format, ...) __asm__("FUN_08e830f0");
void abortNavigation(const char *message) __asm__("FUN_08e89670");
void reportAssertion(int condition, const char *file, int line) __asm__("FUN_08e8ba78");
const SPhysicalArea *findSegment(const SPhysicalArea *segment, unsigned *offset, unsigned distance) __asm__("FUN_08e8acb0");
int readBlocks(int file, char *data, unsigned size, unsigned blockSize, long long offset) __asm__("FUN_08e8ace0");

static inline int isCacheReady()
{
    pthread_mutex_lock(&g_cacheLock);
    if (!g_cacheState) {
        if (cache_init(0, &g_cache, 0) == -1) {
            printAcbsLog(g_cacheFailed);
            if (g_printsWarnings)
                printf(g_cacheFailed);
            g_cacheState = -1;
        } else {
            g_cacheState = 1;
        }
    }
    pthread_mutex_unlock(&g_cacheLock);
    return g_cacheState > 0;
}

static inline const SPhysicalArea *findPhysical(char *data, unsigned *offset)
{
    const SMappedArea *area;
    for (area = g_mappedAreas; area; area = area->m_next) {
        int distance = data - area->m_start;
        if (distance < 0 || distance >= area->m_size)
            continue;
        *offset = 0;
        return findSegment(area->m_physical, offset, distance);
    }
    return 0;
}

static inline void invalidateCache(cache_ctrl *cinfo, void *vaddr, unsigned paddr, unsigned len)
{
    unsigned line, p, n;
    int isNeeded = !(cinfo->flags & InvalidateSnooped);
    if (isNeeded) {
        if (cinfo->flags & InvalidateInline) {
            line = cinfo->cache_line_size;
            p = (unsigned)vaddr & -line;
            for (n = ((unsigned)vaddr + len + line - p - 1) / line; n != 0; n--) {
                __asm__ __volatile__("ocbi @%0" : : "r"(p) : "memory");
                p += line;
            }
        } else {
            cinfo->invalidate(cinfo, vaddr, paddr, len);
        }
    }
}

int readBlocks(int file, char *data, unsigned size, unsigned blockSize, long long offset)
{
    SDirectRead request;
    unsigned distance;
    int total = 0;
    unsigned long long position;
    const SPhysicalArea *segment;
    checkTask();
    if (offset < 0)
        return -1;
    position = offset;
    if (g_readsDirect && isCacheReady() && blockSize >= MinBlockSize && size >= blockSize * MinBlocks && (segment = findPhysical(data, &distance))) {
        unsigned long long block = blockSize;
        unsigned gap = offset - (unsigned long long)offset / block * block;
        if (gap)
            gap = blockSize - gap;
        while (segment && size) {
            unsigned available = segment->m_size - distance;
            unsigned physical = segment->m_address + distance;
            unsigned boundary = -physical & 0xffff;
            unsigned count;
            if (!boundary)
                boundary = BoundarySize;
            if (available > boundary)
                available = boundary;
            if (gap || blockSize > available || size < blockSize) {
                if (gap) {
                    count = gap;
                    gap = 0;
                } else {
                    count = blockSize;
                }
                if (size < blockSize + count)
                    count = size;
                if (g_prints)
                    printf(g_reading, file, data, physical, count, (unsigned)position);
                if (pread64(file, data, count, position) != count) {
                    printAcbsLog(g_readFailed, file, count);
                    if (g_prints)
                        printf(g_readFailed, file, count);
                    return -1;
                }
                position += count;
                total += count;
                g_readBytes += count;
                data += count;
                size -= count;
                segment = findSegment(segment, &distance, count);
            } else {
                unsigned blocks;
                int error;
                count = available < size ? available : size;
                blocks = count / blockSize;
                if (!blocks) {
                    abortNavigation(g_noBlocks);
                    continue;
                }
                count = blocks * blockSize;
                request.m_count = 1;
                request.m_position = position;
                request.m_size = count;
                request.m_physical = physical;
                request.m_data = data;
                if ((physical + count - 1) >> 16 != physical >> 16)
                    reportAssertion(0, g_sourceFile, 453);
                if (g_prints)
                    printf(g_readingDirect, file, data, physical, count, (unsigned)position);
                invalidateCache(&g_cache, data, physical, count);
                error = devctl(file, ReadDirect, &request, sizeof request, 0);
                if (error) {
                    printAcbsLog(g_directFailed, file, count, strerror(error));
                    if (g_prints)
                        printf(g_directFailed, file, count, strerror(error));
                    break;
                }
                position += count;
                total += count;
                g_directBytes += count;
                data += count;
                size -= count;
                segment = findSegment(segment, &distance, count);
            }
        }
    }
    if (size) {
        if (g_prints)
            printf(g_reading, file, data, 0, size, (unsigned)position);
        if (pread64(file, data, size, position) != size) {
            printAcbsLog(g_restFailed, file, size);
            if (g_prints)
                printf(g_restFailed, file, size);
            return -1;
        }
        total += size;
        g_readBytes += size;
    }
    return total;
}
