/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memset=0x0804b7cc _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c gf_dev_attach=0x08049cc8 gf_dev_detach=0x08049de0 gf_display_attach=0x0804ae80 gf_display_detach=0x0804adf4 gf_surface_sidlist=0x08049fa0 gf_surface_attach_by_sid=0x0804ae48 gf_surface_get_info=0x08049d38 gf_dev_get_meminfo=0x0804be5c __fpscr_values=0x09a61230 */
#include "../browser/gf.h"
#include "CHBTrace.h"

typedef struct _gf_display *gf_display_t;

struct gf_dev_meminfo_t {
    unsigned total;
    unsigned free;
    unsigned reserved[4];
};

struct gf_surface_info_t {
    unsigned sid;
    unsigned w;
    unsigned h;
    unsigned format;
    unsigned stride;
    char *vaddr;
    unsigned paddr;
    unsigned reserved[10];
};

struct gf_surface_sidlist_entry_t {
    gf_sid_t sid;
    unsigned reserved;
};

struct SSurfaceSignature {
    int signature;
    int type;
    int processId;
    int threadId;
};

extern "C" {
void *memset(void *target, int value, unsigned size);
int gf_display_attach(gf_display_t *display, gf_dev_t device, int index, gf_display_info_t *info);
void gf_display_detach(gf_display_t display);
int gf_surface_sidlist(gf_dev_t device, gf_sid_t *sids);
int gf_surface_get_info(gf_surface_t surface, gf_surface_info_t *info);
int gf_dev_get_meminfo(gf_dev_t device, gf_dev_meminfo_t *info);
}

const char *gfFormatName(gf_format_t format) __asm__("FUN_09259b74");
void dumpGraphicState() __asm__("FUN_09259d64");

extern const char s_099f715c[] __asm__("s_099f715c");
extern const char s_099f7184[] __asm__("s_099f7184");
extern const char s_099f71b8[] __asm__("s_099f71b8");
extern const char s_099f71ec[] __asm__("s_099f71ec");
extern const char s_099f7208[] __asm__("s_099f7208");
extern const char s_099f7224[] __asm__("s_099f7224");
extern const char s_099f7240[] __asm__("s_099f7240");
extern const char s_099f7258[] __asm__("s_099f7258");
extern const char s_099f7278[] __asm__("s_099f7278");
extern const char s_099f7294[] __asm__("s_099f7294");
extern const char s_099f72ac[] __asm__("s_099f72ac");
extern const char s_099f72c8[] __asm__("s_099f72c8");
extern const char s_099f72e4[] __asm__("s_099f72e4");
extern const char s_099f734c[] __asm__("s_099f734c");
extern const char s_099f7378[] __asm__("s_099f7378");
extern const char s_099f73a4[] __asm__("s_099f73a4");
extern const char s_099f73d0[] __asm__("s_099f73d0");
extern const char s_099f73fc[] __asm__("s_099f73fc");
extern const char s_099f7428[] __asm__("s_099f7428");

extern const CHBTraceInfo traceDump __asm__("d_09d83740");

static inline int isBad(int error)
{
    if (error)
        return 1;
    return 0;
}

static inline void addTo(int &total, int size)
{
    total += size;
}

void dumpGraphicState()
{
    register int keep __asm__("r9");
    register int idle __asm__("r3");
    CHBTrace trace(&traceDump);
    gf_dev_meminfo_t memory;
    gf_surface_info_t surfaceInfo;
    gf_dev_info_t deviceInfo;
    gf_display_info_t displayInfo;
    gf_dev_t device;
    gf_display_t display;
    gf_surface_t surface;
    int total = 0;
    gf_sid_t *sids = 0;
    unsigned base = 0xd0000000;
    memset(&memory, 0, sizeof memory);

    int error = gf_dev_attach(&device, 0, &deviceInfo);
    if (error) {
        trace.error(s_099f715c, error);
        __asm__ volatile("" : "=z"(idle));
        return;
    }
    trace.error(s_099f7184);
    trace.error(s_099f71b8);
    trace.error(s_099f71ec, deviceInfo.ndisplays);
    trace.error(s_099f7208, deviceInfo.reserved0);

    int isAttached = 0;
    error = gf_display_attach(&display, device, 0, &displayInfo);
    if (!error) {
        isAttached = 1;
        trace.error(s_099f7240);
        trace.error(s_099f7258, displayInfo.xres, displayInfo.yres);
        trace.error(s_099f7278, displayInfo.refresh);
        trace.error(s_099f7294, gfFormatName(displayInfo.format));
        trace.error(s_099f72ac, displayInfo.nlayers);
        trace.error(s_099f72c8, displayInfo.main_layer_index);
    }
    if (!isAttached) {
        trace.error(s_099f7224);
        return;
    }

    int count = gf_surface_sidlist(device, 0);
    trace.error(s_099f72e4);
    if (count > 0) {
        sids = reinterpret_cast<gf_sid_t *>(new gf_surface_sidlist_entry_t[count]);
        count = gf_surface_sidlist(device, sids);
        for (int i = 0; i < count; i++) {
            if (!gf_surface_attach_by_sid(&surface, device, sids[i])) {
                gf_surface_get_info(surface, &surfaceInfo);
                int size = surfaceInfo.stride * surfaceInfo.h;
                unsigned start = surfaceInfo.paddr - base;
                __asm__("" : "+m"(surfaceInfo.vaddr), "+m"(surfaceInfo.w) : "r"(start), "r"(start), "r"(start));
                const SSurfaceSignature *signature =
                    reinterpret_cast<const SSurfaceSignature *>(surfaceInfo.vaddr + size);
                trace.error(s_099f734c, sids[i], start, start + size, size, surfaceInfo.w, surfaceInfo.h,
                            gfFormatName(surfaceInfo.format), signature->signature, signature->type,
                            signature->processId, signature->threadId);
                addTo(total, size);
            }
        }
        trace.error(s_099f7378, total / 1024.0 / 1024.0);
    }

    error = gf_dev_get_meminfo(device, &memory);
    int isRead = 0;
    if (!isBad(error)) {
        if (isBad(error)) {
            trace.error(s_099f7428, error);
        } else {
            trace.error(s_099f7240);
            trace.error(s_099f73a4, memory.total >> 20);
            trace.error(s_099f73d0, static_cast<float>(memory.free / 1024.0 / 1024.0));
            trace.error(s_099f73fc, static_cast<float>((memory.total - memory.free) / 1024.0 / 1024.0));
            trace.error(s_099f7184);
            trace.error(s_099f7184);
        }
        isRead = 1;
    }
    if (!isRead)
        trace.error(s_099f7428, error);

    if (sids)
        delete[] sids;
    __asm__("" : : "r"(keep));
    gf_display_detach(display);
    gf_dev_detach(device);
}
