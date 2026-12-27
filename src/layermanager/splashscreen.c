#include <stddef.h>
#include <sys/mman.h>
#include <sys/neutrino.h>
#include <sys/trace.h>
#include <unistd.h>

#include "gf.h"
#include "hblog.h"
#include "img.h"
#include "layermanager.h"
#include "splashscreen.h"

static int splashCid = 0;
static gf_dev_t splashDevice;
static gf_display_t splashDisplay;
static gf_display_info_t splashInfo;
static gf_context_t splashContext;
static img_t splashImage;
static gf_surface_t imageSurface;
static gf_surface_t copySurface;
static gf_surface_t targetSurface;

void freeImage(img_t *image);

#define SURFACES_SHARED \
    (chip == CHIP_VMWARE || chip == CHIP_ATLAS || chip == CHIP_FPGA || chip == CHIP_FPGA16)

#define freeTargetSurface()                 \
    do {                                    \
        if (SURFACES_SHARED) {              \
            gf_surface_free(targetSurface); \
            targetSurface = NULL;           \
        } else {                            \
            gf_surface_free(targetSurface); \
            targetSurface = NULL;           \
        }                                   \
    } while (0)

#define freeSurfaces()                 \
    do {                               \
        freeTargetSurface();           \
        gf_surface_free(copySurface);  \
        gf_surface_free(imageSurface); \
        freeImage(&splashImage);       \
        copySurface = NULL;            \
        imageSurface = NULL;           \
        splashImage.access = NULL;     \
    } while (0)

void freeImage(img_t *image)
{
    if (image != NULL && image->access != NULL) {
        int mask = sysconf(_SC_PAGESIZE) - 1;
        munmap(image->access, (image->w * image->h * 4 + mask) & ~mask);
        image->access = NULL;
    }
}

static inline void *allocImage(img_t *image, unsigned w, unsigned h)
{
    int mask;
    void *memory;

    image->flags = 28;
    image->w = w;
    image->h = h;
    image->stride = w * 4;
    mask = sysconf(_SC_PAGESIZE) - 1;
    memory = mmap(NULL, (w * h * 4 + mask) & ~mask, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON | MAP_NOINIT, NOFD, 0);
    if (memory == MAP_FAILED)
        memory = NULL;
    image->access = memory;
    return memory;
}

void startSplashScreen(const char *filename, Chip chip)
{
    img_lib_t library = NULL;
    int alphaSid;
    int uid;
    int cid = splashCid;

    int i;

    if (filename == NULL)
        return;
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before dev attach");
    splashDevice = getDevice();
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After dev attach");
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before display attach");
    for (i = 0; i < getNumberOfDisplays(); i++) {
        if (gf_display_attach(&splashDisplay, splashDevice, i, &splashInfo) == GF_ERR_OK)
            break;
        splashDisplay = NULL;
    }
    if (splashDisplay == NULL) {
        hb_error("startSplashScreen: gf_display_attach() failed for all displays");
        return;
    }
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After display attach");
    if (gf_context_create(&splashContext) != GF_ERR_OK) {
        hb_error("startSplashScreen: gf_context_create() failed");
        return;
    }
    addDisplayable(splashCid, splashInfo.xres, splashInfo.yres, 0);
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before attach");
    if (img_lib_attach(&library) != 0)
        hb_warning("startSplashScreen: img_lib_attach() failed");
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After attach");
    TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before load");
    if (!allocImage(&splashImage, splashInfo.xres, splashInfo.yres)
        || img_load_file(library, filename, NULL, &splashImage) != 0) {
        int sid;
        hb_info("No splash screen defined");
        img_lib_detach(library);
        sid = getVirtualFrameBufferId(splashCid, &alphaSid, &uid);
        if (gf_surface_attach_by_sid(&targetSurface, splashDevice, sid) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_surface_attach_by_sid() failed");
            return;
        }
        if (gf_context_set_surface(splashContext, targetSurface) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_context_set_surface() failed");
            freeTargetSurface();
            return;
        }
        if (gf_draw_begin(splashContext) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_draw_begin() failed");
            freeTargetSurface();
            return;
        }
        gf_context_set_fgcolor(splashContext, 0xff000000);
        gf_draw_rect(splashContext, 0, 0, splashInfo.xres - 1, splashInfo.yres - 1);
        gf_draw_finish(splashContext);
        gf_draw_end(splashContext);
        flushDisplayable(splashCid);
    } else {
        int sid;
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After load");
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before detach");
        img_lib_detach(library);
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After detach");
        if (gf_surface_attach(&imageSurface, splashDevice, splashImage.w, splashImage.h, splashImage.stride,
                              imgFormatToGf(splashImage.format), NULL, splashImage.access, 0) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_surface_attach() failed");
            freeImage(&splashImage);
            splashImage.access = NULL;
            imageSurface = NULL;
            return;
        }
        if (gf_surface_create(&copySurface, splashDevice, splashImage.w, splashImage.h, splashInfo.format, NULL,
                              24) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_surface_create() failed");
            gf_surface_free(imageSurface);
            freeImage(&splashImage);
            copySurface = NULL;
            imageSurface = NULL;
            splashImage.access = NULL;
            return;
        }
        sid = getVirtualFrameBufferId(splashCid, &alphaSid, &uid);
        if (gf_surface_attach_by_sid(&targetSurface, splashDevice, sid) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_surface_attach_by_sid() failed");
            gf_surface_free(copySurface);
            gf_surface_free(imageSurface);
            freeImage(&splashImage);
            copySurface = NULL;
            imageSurface = NULL;
            splashImage.access = NULL;
            return;
        }
        if (gf_context_set_surface(splashContext, copySurface) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_context_set_surface() failed");
            freeSurfaces();
            return;
        }
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before blit");
        if (gf_draw_begin(splashContext) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_draw_begin() failed");
            freeSurfaces();
            return;
        }
        gf_draw_blit2(splashContext, imageSurface, NULL, 0, 0, splashImage.w - 1, splashImage.h - 1, 0, 0);
        gf_draw_flush(splashContext);
        gf_draw_end(splashContext);
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After blit");
        if (gf_context_set_surface(splashContext, targetSurface) != GF_ERR_OK) {
            hb_error("startSplashScreen: gf_context_set_surface() failed");
            freeSurfaces();
            return;
        }
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "Before blit");
        if (gf_draw_begin(splashContext) != GF_ERR_OK) {
            hb_error("gf_draw_begin() failed\n");
            freeSurfaces();
            return;
        }
        gf_draw_blit2(splashContext, copySurface, NULL, 0, 0, splashImage.w - 1, splashImage.h - 1, 0, 0);
        gf_draw_finish(splashContext);
        gf_draw_end(splashContext);
        TraceEvent(_NTO_TRACE_INSERTUSRSTREVENT, 273, "After blit");
        flushDisplayable(splashCid);
        gf_surface_free(copySurface);
        gf_surface_free(imageSurface);
        freeImage(&splashImage);
    }
    for (i = 0; i < getNumberOfDisplays(); i++) {
        if (hasDisplaySize(i, splashInfo.xres, splashInfo.yres))
            showDisplayables(&cid, 1, i);
    }
    if (SURFACES_SHARED)
        gf_surface_free(targetSurface);
    else
        gf_surface_free(targetSurface);
}

void stopSplashScreen(void)
{
    removeDisplayable(0, 1);
    gf_context_free(splashContext);
    gf_display_detach(splashDisplay);
}
