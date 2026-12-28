/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: .rodata=0x09a14dbc __fpscr_values=0x09a61230 */
#include "CGInterleavedSoarTerrain.h"
#include "CGSoarTerrainProxy.h"
#include "CGnTrace.h"

typedef short (*CGSoarHeightReader)(const char *data, unsigned index, const char *table);
typedef unsigned short (*CGSoarErrorReader)(const char *data, unsigned index, const char *table);

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CGSoarHeightReader heightReaders[] __asm__("d_09a5f768");
extern const CGSoarErrorReader errorReaders[] __asm__("d_09a5f890");
extern const CGnTraceContext contextInterleavedSoarTerrain __asm__("d_09a14e74");
extern const char fileInterleavedSoarTerrain[] __asm__("s_09a14ccc");
extern const char conditionPointIndex[] __asm__("s_09a14cec");
extern const char textInvalidPointIndex[] __asm__("s_09a14d10");

enum { ContainerShift = 13 };

struct CGSoarSample {
    float m_height;
    unsigned short m_error;
};

struct CGSoarPoint {
    CGSoarPoint() {}
    CGSoarPoint(const CGSoarPoint &other) : m_height(other.m_height), m_error(other.m_error) {}
    CGSoarPoint &operator=(const CGSoarSample &other)
    {
        m_height = other.m_height;
        m_error = other.m_error;
        return *this;
    }

    float m_height;
    unsigned short m_error;
};

class CGSoarAttributeReader {
public:
    CGSoarAttributeReader() : m_container(0), m_data(0) {}
    ~CGSoarAttributeReader() {}
    void open(const CGSoarAccessor *accessor)
    {
        m_container = accessor->getContainer();
        m_data = (const char *)m_container + *(const int *)((const char *)m_container + m_container->m_offsets);
    }
    void read(CGSoarSample &point, unsigned index) const
    {
        point.m_height = height(index);
        point.m_error = error(index);
    }

private:
    short height(unsigned index) const
    {
        const CGSoarAttribute &attribute = m_container->m_heights;
        const char *data = m_data;
        data += *(const int *)(data + attribute.m_offset);
        return heightReaders[attribute.m_format](data, index, (const char *)m_container + attribute.m_table);
    }
    unsigned short error(unsigned index) const
    {
        const CGSoarAttribute &attribute = m_container->m_errors;
        const char *data = m_data;
        data += *(const int *)(data + attribute.m_offset);
        return errorReaders[attribute.m_format](data, index, (const char *)m_container + attribute.m_table);
    }

    const CGSoarContainer *m_container;
    const char *m_data;
};

static inline void readPoint(CGSoarSample &point, const CGSoarAccessor *accessor, unsigned long long index)
{
    CGSoarAttributeReader reader;
    reader.open(accessor);
    const unsigned position = index - accessor->getBaseIndex();
    GN_LIGHT_ASSERT(position < accessor->getScale(), &contextInterleavedSoarTerrain, GnError, 174, conditionPointIndex,
                    (textInvalidPointIndex, position, accessor->getScale()));
    reader.read(point, position);
}

static inline int findPoint(CGAccessorMap &accessors, const unsigned long long index, CGSoarPoint &point)
{
    unsigned long long container = index >> ContainerShift;
    container |= 0x5000000000000000ull;

    CGLoadedAccessor loaded;
    if (accessors.find(container, loaded) == 1) {
        CGSoarSample value;
        if (!loaded.m_accessor)
            hbAssertFailed(275, fileInterleavedSoarTerrain);
        else
            readPoint(value, loaded.m_accessor, index);
        point = value;
        return 0;
    }
    accessors.requestContainer(container);
    return 1;
}

static inline void assignPoint(float &height, unsigned short &error, float newHeight, unsigned short newError)
{
    height = newHeight;
    error = newError;
}

int CGInterleavedSoarTerrain::getHeight(unsigned short &height, const CGMeshIndex &index)
{
    CGSoarTriangle bottom(m_roots[0]);
    CGSoarTriangle right(m_roots[1]);
    CGSoarTriangle top(m_roots[2]);
    CGSoarTriangle left(m_roots[3]);
    select(bottom, right, top, left, index);
    CGSoarPoint sample;
    CGSoarPoint &point = sample;
    float noHeight = 0;
    unsigned short &error = point.m_error;
    CGAccessorMap &accessors = m_proxy->accessors();
    const unsigned long long pointIndex = bottom.apex().index();
    assignPoint(point.m_height, error, noHeight, 0);
    const int isMissing = findPoint(accessors, pointIndex, point);

    if (bottom.apex().index() != top.apex().index())
        hbAssertFailed(211, fileInterleavedSoarTerrain);
    if (bottom.apex().index() != right.apex().index())
        hbAssertFailed(212, fileInterleavedSoarTerrain);
    if (bottom.apex().index() != left.apex().index())
        hbAssertFailed(213, fileInterleavedSoarTerrain);
    if (isMissing)
        return 0;
    height = sample.m_error;
    return 1;
}
