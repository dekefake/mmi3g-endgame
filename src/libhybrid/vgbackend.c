#include "vgi.h"

const signed char vgiConfigs[20][12] = {
    { 1, 8, 8, 8, 8, 0, 24, 16, 8, 0, 0, 0 },
    { 14, 8, 8, 8, 8, 0, 16, 8, 0, 24, 0, 0 },
    { 8, 8, 8, 8, 8, 0, 24, 16, 8, 0, 1, 0 },
    { 19, 8, 8, 8, 8, 0, 16, 8, 0, 24, 1, 0 },
    { 2, 8, 8, 8, 8, 0, 24, 16, 8, 0, 0, 1 },
    { 15, 8, 8, 8, 8, 0, 16, 8, 0, 24, 0, 1 },
    { 9, 8, 8, 8, 8, 0, 24, 16, 8, 0, 1, 1 },
    { 20, 8, 8, 8, 8, 0, 16, 8, 0, 24, 1, 1 },
    { 0, 8, 8, 8, 0, 0, 24, 16, 8, -1, 0, -1 },
    { 13, 8, 8, 8, 0, 0, 16, 8, 0, -1, 0, -1 },
    { 7, 8, 8, 8, 0, 0, 24, 16, 8, -1, 1, -1 },
    { 18, 8, 8, 8, 0, 0, 16, 8, 0, -1, 1, -1 },
    { 3, 5, 6, 5, 0, 0, 11, 5, 0, -1, 0, -1 },
    { 4, 5, 5, 5, 1, 0, 11, 6, 1, 0, 0, -1 },
    { 16, 5, 5, 5, 1, 0, 10, 5, 0, 15, 0, -1 },
    { 5, 4, 4, 4, 4, 0, 12, 8, 4, 0, 0, 0 },
    { 17, 4, 4, 4, 4, 0, 8, 4, 0, 12, 0, 0 },
    { 6, 0, 0, 0, 0, 8, -1, -1, -1, -1, 0, -1 },
    { 10, 0, 0, 0, 0, 8, -1, -1, -1, -1, 1, -1 },
    { 11, 0, 0, 0, 8, 0, -1, -1, -1, 0, -1, -1 }
};

void vgiFormatToConfig(const VGIFormat *f, VGIConfig *c)
{
    c->rBits = f->rBits;
    c->gBits = f->gBits;
    c->bBits = f->bBits;
    c->aBits = f->aBits;
    c->lBits = f->lBits;
    c->rShift = f->rShift;
    c->gShift = f->gShift;
    c->bShift = f->bShift;
    c->aShift = f->aShift;
    c->colorSpace = (f->flags & 1) ? 0x3089 : 0x308a;
    c->alphaFormat = (f->flags & 2) ? 0x308c : 0x308b;
}

static __inline__ int vgiNotEqual(int a, int b)
{
    return a != b;
}

int vgiConfigFormat(const VGIConfig *c)
{
    int i;
    for (i = 0; i < 20; i++) {
        const signed char *e = vgiConfigs[i];
        if (c->rBits == e[1] && c->gBits == e[2] && c->bBits == e[3] && c->aBits == e[4] && c->lBits == e[5]
            && (c->rShift == e[6] || e[6] == -1) && (c->gShift == e[7] || e[7] == -1)
            && (c->bShift == e[8] || e[8] == -1) && (c->aShift == e[9] || e[9] == -1)
            && (vgiNotEqual(c->colorSpace, 0x308a) != (e[10] == 1) || e[10] == -1)
            && (vgiNotEqual(c->alphaFormat, 0x308c) != (e[11] == 1) || e[11] == -1))
            return e[0];
    }
    return 255;
}

static __inline__ int vgiLog2Mask(unsigned x)
{
    int n = 0;
    if (x <= 0xffff) n += 16; else x >>= 16;
    if (x <= 0xff) n += 8; else x >>= 8;
    if (x <= 0xf) n += 4; else x >>= 4;
    if (x <= 3) n += 2; else x >>= 2;
    n += 2 >> x;
    return 32 - n;
}

void vgiConfigToFormat(VGIFormat *f, const VGIConfig *c)
{
    int bpp = c->bytesPerPixel << 3;
    int rgbBits = c->rBits + c->gBits + c->bBits;
    int flags;
    int xShift;

    f->rBits = c->rBits;
    f->gBits = c->gBits;
    f->bBits = c->bBits;
    f->aBits = c->aBits;
    f->lBits = c->lBits;
    f->rShift = c->rShift;
    f->gShift = c->gShift;
    f->bShift = c->bShift;
    f->aShift = c->aShift;
    f->lShift = 0;
    f->order = vgiLog2Mask(~bpp & (bpp - 1));

    flags = 0;
    if (c->colorSpace == 0x3089)
        flags |= 1;
    if (c->alphaFormat == 0x308c)
        flags |= 2;
    f->flags = flags;
    f->rgb = rgbBits != 0;

    xShift = 0;
    if (bpp > rgbBits + c->aBits + c->lBits) {
        unsigned mask = (((1 << c->rBits) - 1) << c->rShift)
                      | (((1 << c->gBits) - 1) << c->gShift)
                      | (((1 << c->bBits) - 1) << c->bShift)
                      | (((1 << c->aBits) - 1) << c->aShift)
                      | ((1 << c->lBits) - 1);
        xShift = vgiLog2Mask(mask & (~mask - 1));
    }
    f->unk4_25 = xShift;
    f->unk0_24 = vgiConfigFormat(c);
}

static __inline__ char *vgiLastRow(char *data, int h, int stride)
{
    return data - stride * (h - 1);
}

int vgiImageConfigDiffers(VGIImage *img, VGIConfig *c)
{
    char *data;
    int w, h, stride;
    const VGIFormat *f;
    if (img == 0)
        return 1;
    w = img->width;
    h = img->height;
    stride = -img->stride;
    data = vgiLastRow(img->data, h, stride);
    f = &img->format;
    if (c->width == w && c->height == h && c->stride == stride && c->data == data) {
        if (c->aBits == img->format.aBits && c->rBits == img->format.rBits && c->gBits == img->format.gBits
            && c->bBits == img->format.bBits && c->lBits == img->format.lBits
            && (c->rBits == 0 || c->rShift == f->rShift) && (c->gBits == 0 || c->gShift == f->gShift)
            && (c->bBits == 0 || c->bShift == f->bShift) && (c->aBits == 0 || c->aShift == f->aShift)
            && c->bytesPerPixel << 3 == 1 << f->order)
            return 0;
    }
    return 1;
}

void vgiBackendNoopCB(void)
{
}

typedef struct VGIBackend {
    void *fn[16];
} VGIBackend;

VGIContext *vgiBackendCreateContextNative(VGIContext *share);
int vgiBackendIsRenderSurfaceInternal(VGIContext *ctx, VGIObject *h);
void vgiBackendDeleteContextCB(VGIContext *ctx);
int vgiBackendFinish(VGIContext *ctx);
int vgiBackendSetTargetProc(VGIContext *ctx, VGIConfig *c);
void vgiBackendNop2Callback(void);
int vgiBackendBindTexImageImpl(VGIContext *ctx, VGIObject *t);
int vgiBackendUnbindTexImageHG(VGIContext *ctx);
int vgiBackendAcquireImageInternal(VGIContext *ctx, VGIObject *h);
int vgiBackendReleaseImageHook(VGIContext *ctx, VGIImageRef *img);
int vgiBackendQueryHandler(VGIContext *ctx, VGIObject *h, VGIConfig *c);
int vgiBackendInUseDefault(VGIContext *ctx, VGIObject *h);
int vgiBackendMaxSizeFunc(void);
extern void vgiBackendApiFinishInternal(void);
extern void vgiBackendFlushApiCb(void);

void vgiBackendInitializeDefault(VGIBackend *b)
{
    b->fn[0] = (void *)vgiBackendCreateContextNative;
    b->fn[1] = (void *)vgiBackendIsRenderSurfaceInternal;
    b->fn[2] = (void *)vgiBackendDeleteContextCB;
    b->fn[3] = (void *)vgiBackendFinish;
    b->fn[4] = (void *)vgiBackendSetTargetProc;
    b->fn[5] = (void *)vgiBackendNop2Callback;
    b->fn[6] = (void *)vgiBackendBindTexImageImpl;
    b->fn[7] = (void *)vgiBackendUnbindTexImageHG;
    b->fn[8] = (void *)vgiBackendAcquireImageInternal;
    b->fn[9] = (void *)vgiBackendReleaseImageHook;
    b->fn[10] = (void *)vgiBackendQueryHandler;
    b->fn[11] = (void *)vgiBackendInUseDefault;
    b->fn[12] = (void *)vgiBackendMaxSizeFunc;
    b->fn[14] = (void *)vgiBackendApiFinishInternal;
    b->fn[15] = (void *)vgiBackendFlushApiCb;
    b->fn[13] = (void *)vgiBackendNoopCB;
}

VGIContext *vgiBackendCreateContextNative(VGIContext *share)
{
    return vgiContextCreate(share);
}

void vgiBackendDeleteContextCB(VGIContext *ctx)
{
    if (ctx != 0) {
        vgiContextSetTarget(ctx, 0);
        vgiContextDestroy(ctx);
    }
}

int vgiBackendFinish(VGIContext *ctx)
{
    if (ctx->unk354 == 0)
        return 1;
    if (!vgiApiTryLock(1, 1))
        return 0;
    vgiContextFinish(ctx);
    vgiPendingFlush(ctx->unk368);
    vgiApiUnlock(1, 1);
    return 1;
}

int vgiBackendSetTargetProc(VGIContext *ctx, VGIConfig *c)
{
    VGIFormat fmt;
    VGIImage *cur = 0;
    int ok = 0;
    if (ctx->unk354 != 0)
        cur = ctx->unk354->target;
    if (c == 0) {
        vgiContextSetTarget(ctx, 0);
        ok = 1;
    } else {
    if (vgiImageConfigDiffers(cur, c)) {
        char *data = 0;
        VGHandle h = 0;
        if (c->data != 0)
            data = c->data + (c->height - 1) * c->stride;
        if (c->height == 0 || c->width == 0) {
            ok = 1;
            h = 0;
        } else {
            VGIImage *img;
            vgiConfigToFormat(&fmt, c);
            img = vgiImageCreate(&fmt, c->width, c->height, -c->stride, data);
            if (img != 0) {
                h = vgiRegisterImage(ctx, img);
                if (h == 0)
                    vgiImageDestroy(img);
            }
        }
        if (h != 0) {
            ok = vgiContextSetTarget(ctx, h);
            if (!ok)
                vgiContextSetTarget(ctx, 0);
            vgiReleaseImage(ctx, h);
        } else
            vgiContextSetTarget(ctx, 0);
    } else
        ok = 1;
    if (ok && c->maskData != 0)
        vgiContextSetSurfaces(ctx, c->maskData + (c->height - 1) * c->maskStride, (void *)-c->maskStride);
    else
        vgiContextSetSurfaces(ctx, 0, 0);
    }
    return ok;
}

int vgiBackendBindTexImageImpl(VGIContext *ctx, VGIObject *t)
{
    return vgiContextSetTarget(ctx, t);
}

int vgiBackendAcquireImageInternal(VGIContext *ctx, VGIObject *h)
{
    if (!vgiIsImage(ctx, h))
        return 0;
    h->refs++;
    return 1;
}

int vgiBackendReleaseImageHook(VGIContext *ctx, VGIImageRef *img)
{
    vgiImageRelease(img, 0);
    return 1;
}

int vgiBackendUnbindTexImageHG(VGIContext *ctx)
{
    return vgiContextSetTarget(ctx, 0);
}

static __inline__ int vgiIsNull(const void *p)
{
    return p == 0;
}

int vgiBackendIsRenderSurfaceInternal(VGIContext *ctx, VGIObject *h)
{
    if (!vgiIsImage(ctx, h))
        return 0;
    return !vgiIsNull(h->target);
}

int vgiBackendInUseDefault(VGIContext *ctx, VGIObject *h)
{
    if (h->target != 0 && h->target->refs == 0)
        return 0;
    return 1;
}

int vgiBackendQueryHandler(VGIContext *ctx, VGIObject *h, VGIConfig *c)
{
    VGIImage *img = h->target;
    if (img == 0)
        return 0;
    c->width = img->width;
    c->height = img->height;
    c->data = img->data;
    c->stride = img->stride;
    vgiFormatToConfig(&img->format, c);
    return 1;
}

int vgiBackendMaxSizeFunc(void)
{
    return 2048;
}

void vgiBackendNop2Callback(void)
{
}
