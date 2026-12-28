/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-implicit-templates -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication */
/* asmtree-syms: __fpscr_values=0x09a61230 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN11CHBMapEntryIjjEC1ERKjS2_=0x08073f18 _ZN11CHBMapEntryIjjED1Ev=0x08052edc _ZNK13CHBSortedListI11CHBMapEntryIjjE17CHBCompareEntriesIS1_14CHBCompareKeysIjEEE4findERKS1_=0x08074bc4 _ZNK7CHBListI11CHBMapEntryIjjEEixEi=0x08073fb4 _ZN12CGUsageColorC1Effff=0x08cf9324 _ZN12CGUsageColorC1Ej=0x08cf939e glEnable=0x0804c1f8 glDisable=0x08049ff4 glMatrixMode=0x0804a0d4 glLoadIdentity=0x0804b3f8 glBlendFunc=0x0804d084 gf_surface_free=0x0804a390 gf_surface_attach_by_sid=0x0804ae48 gf_surface_get_info=0x08049d38 gf_surface_sidlist=0x08049fa0 gf_dev_get_meminfo=0x0804be5c */
#include "CGGROpenGL.h"
#include "CG3DGeometryBuilder.h"
#include "browser/gf.h"

enum {
    GL_LINES = 1,
    GL_TRIANGLE_STRIP = 5,
    GL_SRC_ALPHA = 0x302,
    GL_ONE_MINUS_SRC_ALPHA = 0x303,
    GL_BLEND = 0xbe2,
    GL_MODELVIEW = 0x1700,
    GL_PROJECTION = 0x1701
};

struct gf_surface_info_t {
    unsigned sid;
    unsigned w;
    unsigned h;
    unsigned format;
    unsigned stride;
    unsigned char *vaddr;
    unsigned paddr;
    unsigned reserved[10];
};

struct gf_dev_meminfo_t {
    unsigned total;
    unsigned free;
    unsigned reserved[4];
};

extern "C" {
void glEnable(unsigned capability);
void glDisable(unsigned capability);
void glMatrixMode(unsigned mode);
void glLoadIdentity();
void glBlendFunc(unsigned source, unsigned target);
void glViewport(int x, int y, int width, int height) __asm__("FUN_0804a3ac");
unsigned gf_surface_sidlist(gf_dev_t device, gf_sid_t *sids);
int gf_dev_get_meminfo(gf_dev_t device, gf_dev_meminfo_t *info);
int gf_surface_get_info(gf_surface_t surface, gf_surface_info_t *info);
}

void setOrthogonalProjection(float left, float right, float bottom, float top, float near, float far) __asm__("FUN_08cf927c");

class CGUsageColor {
public:
    CGUsageColor(float red, float green, float blue, float alpha);
    CGUsageColor(unsigned value);
    void select() const __asm__("FUN_08cf93d0");

private:
    unsigned m_value;
};

class CGUsageTarget {
public:
    void lock() __asm__("FUN_08d0f5f0");
    void unlock() __asm__("FUN_08d0f6b0");
};

typedef CHBMapEntry<unsigned, unsigned> CGGROptionEntry;
typedef CHBSortedList<CGGROptionEntry, CHBCompareEntries<CGGROptionEntry, CHBCompareKeys<unsigned> > > CGGROptionMap;

extern CGGROptionMap drawOptions __asm__("d_09d89718");
extern CHBTraceInfo traceDisplayVRAMUsage __asm__("d_09d8980c");
gf_dev_t graphicsDevice(const CGGRSurface *context) __asm__("FUN_08d07e28");

static inline unsigned videoMemoryBase(int kind)
{
    return kind == 1 ? 0xdc000000 : kind == 2 ? 0xd0000000 : 0;
}

static inline int findOption(const CGGROptionMap &map, const unsigned &key)
{
    return map.find(CGGROptionEntry(key, 0));
}

static inline CG3DGeometry &geometry(CGGRGraphicsState &state)
{
    return reinterpret_cast<CG3DGeometry &>(state);
}

static inline CGUsageTarget &renderTarget(CGGRMutex &target)
{
    return reinterpret_cast<CGUsageTarget &>(target);
}

void CGGROpenGL::displayVRAMUsage()
{
    CHBTrace trace(&traceDisplayVRAMUsage);
    if (trace.isEnabled(8)) {
        renderTarget(m_frame.m_mutex).lock();
        CGGRSurface &context = m_surface;
        const SGGRPosition &size = m_frame.m_size;
        context.prepare(size);
        int width = size.m_x;
        int height = size.m_y;
        int x = int(width * 0.2f);
        int y = int(height * 0.2f);
        glViewport(x, m_frame.m_24[1] - height + y, width - 2 * x, height - 2 * y);
        glMatrixMode(GL_PROJECTION);
        glLoadIdentity();
        setOrthogonalProjection(0.0f, 1.0f, 0.0f, 1.0f, -1.0f, 1.0f);
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glMatrixMode(GL_MODELVIEW);
        glLoadIdentity();
        if (++m_1116 == 1) {
            m_1116 = 0;
            geometry(m_plainState).begin(GL_TRIANGLE_STRIP);
            geometry(m_plainState).addVertex(0.0f, 0.0f);
            geometry(m_plainState).addVertex(0.0f, 1.0f);
            geometry(m_plainState).addVertex(1.0f, 0.0f);
            geometry(m_plainState).addVertex(1.0f, 1.0f);
            geometry(m_plainState).end();
            geometry(m_plainState).compile();
            CGUsageColor(1.0f, 0.0f, 0.0f, 0.5f).select();
            geometry(m_plainState).draw();
            unsigned base = videoMemoryBase(context.kind());
            gf_dev_t device = graphicsDevice(&m_surface);
            unsigned count = gf_surface_sidlist(device, 0);
            gf_dev_meminfo_t memory;
            gf_dev_get_meminfo(device, &memory);
            geometry(m_smoothState).begin(GL_LINES);
            if (count) {
                gf_sid_t *sids = new gf_sid_t[count * 2];
                count = gf_surface_sidlist(device, sids);
                glDisable(GL_BLEND);
                for (unsigned i = 0; i < count; i++) {
                    gf_surface_t surface;
                    if (!gf_surface_attach_by_sid(&surface, device, sids[i])) {
                        gf_surface_info_t info;
                        const gf_surface_info_t *at = &info;
                        gf_surface_get_info(surface, &info);
                        unsigned address = info.paddr;
                        unsigned stride = info.stride;
                        int offset = address - base;
                        __asm__("" : "+m"(info.vaddr) : "r"(address), "r"(stride), "r"(at));
                        unsigned size = stride * info.h;
                        float left = float(offset) / float(memory.total);
                        float right = float(offset + size) / float(memory.total);
                        unsigned key = *reinterpret_cast<unsigned *>(info.vaddr + size + 12);
                        int index = findOption(drawOptions, key);
                        unsigned color = 0x7f7f7f;
                        geometry(m_texturedState).begin(GL_TRIANGLE_STRIP);
                        geometry(m_texturedState).addVertex(left, 0.5f);
                        geometry(m_texturedState).addVertex(left, 1.0f);
                        geometry(m_texturedState).addVertex(right, 0.5f);
                        geometry(m_texturedState).addVertex(right, 1.0f);
                        geometry(m_texturedState).end();
                        geometry(m_texturedState).compile();
                        if (index >= 0)
                            color = static_cast<const CGGROptionMap &>(drawOptions)[index].m_value;
                        CGUsageColor(color).select();
                        geometry(m_texturedState).draw();
                        geometry(m_smoothState).addVertex(left, 0.5f);
                        geometry(m_smoothState).addVertex(left, 1.0f);
                        geometry(m_smoothState).addVertex(right, 0.5f);
                        geometry(m_smoothState).addVertex(right, 1.0f);
                        gf_surface_free(surface);
                    }
                }
                glEnable(GL_BLEND);
                delete[] sids;
            }
            float unused = 0.0f;
            float used = float(memory.total - memory.free) / float(memory.total);
            geometry(m_texturedState).begin(GL_TRIANGLE_STRIP);
            geometry(m_texturedState).addVertex(unused, 0.25f);
            geometry(m_texturedState).addVertex(unused, 0.45f);
            geometry(m_texturedState).addVertex(used, 0.25f);
            geometry(m_texturedState).addVertex(used, 0.45f);
            geometry(m_texturedState).end();
            geometry(m_texturedState).compile();
            geometry(m_smoothState).end();
            geometry(m_smoothState).begin(GL_TRIANGLE_STRIP);
            geometry(m_smoothState).addVertex(used, 0.25f);
            geometry(m_smoothState).addVertex(used, 0.45f);
            geometry(m_smoothState).addVertex(1.0f, 0.25f);
            geometry(m_smoothState).addVertex(1.0f, 0.45f);
            geometry(m_smoothState).end();
            geometry(m_smoothState).begin(GL_LINES);
            for (unsigned i = 1; i < 10; i++) {
                double left = i * 0.1;
                geometry(m_smoothState).addVertex(left, 0.25f);
                float right = i * 0.1;
                geometry(m_smoothState).addVertex(right, 0.35f);
            }
            geometry(m_smoothState).end();
            geometry(m_smoothState).compile();
        }
        CGUsageColor(0.0f, 0.0f, 1.0f, 0.5f).select();
        geometry(m_texturedState).draw();
        CGUsageColor(0.0f, 0.0f, 0.0f, 0.5f).select();
        geometry(m_smoothState).draw();
        glDisable(GL_BLEND);
        m_surface.deactivate();
        renderTarget(m_frame.m_mutex).unlock();
    }
}
