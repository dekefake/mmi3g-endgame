/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */
#include "graphics.h"

int GraphicsOpen(Graphics *g) __asm__("FUN_08a3f45c");
void GraphicsDrawBitmap(Graphics *g, int image, int sx, int sy, int sw, int sh, int x0, int y0, int x1, int y1, int color, int mode) __asm__("FUN_08a3f4e8");
void GraphicsFillRect(Graphics *g, int brush, int *rect, int mode) __asm__("FUN_08a3f5a4");
void GraphicsTileImage(Graphics *g, int image, int brush, int *rect, int ox, int oy) __asm__("FUN_08a3f614");
void GraphicsStretchImage(Graphics *g, int image, int brush, int *rect, int ox, int oy, int w, int h) __asm__("FUN_08a3f6a4");
void GraphicsOpD4(Graphics *g, int a, int *rect, int b, int c, int d) __asm__("FUN_08a3f73c");
void GraphicsDrawBorder(Graphics *g, int a, Rect *rect, int width) __asm__("FUN_08a3f7c0");
void GraphicsOpF4(Graphics *g, int a, int b, int c, int *rect, int color) __asm__("FUN_08a3f85c");
void GraphicsOpF8(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3f8f0");
void GraphicsBeginClip(Graphics *g, int *rect) __asm__("FUN_08a3f920");
void GraphicsEndClip(Graphics *g) __asm__("FUN_08a3f98c");
int GraphicsSetClipRegion(Graphics *g, int a, int *rect) __asm__("FUN_08a3f9dc");
void GraphicsSetClip(Graphics *g, int a, int *rect) __asm__("FUN_08a3fa28");
void GraphicsSetFont(Graphics *g, int name, int size) __asm__("FUN_08a3fa80");
int GraphicsCopy(Graphics *g, Graphics *src, int a, int b, int c) __asm__("FUN_08a3fbe8");
void GraphicsOpE0(Graphics *g, int a) __asm__("FUN_08a3fc42");
void GraphicsOp80(Graphics *g, int a, int b) __asm__("FUN_08a3fc70");
void GraphicsOp84(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fca4");
void GraphicsOp88(Graphics *g) __asm__("FUN_08a3fce0");
void GraphicsShow(Graphics *g) __asm__("FUN_08a3fd0c");
int GraphicsOp90(Graphics *g, int a) __asm__("FUN_08a3fd58");
void GraphicsOp94(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fdc0");
void GraphicsOp98(Graphics *g) __asm__("FUN_08a3fdfc");
void GraphicsOp9c(Graphics *g, int a, int b) __asm__("FUN_08a3fe26");
void GraphicsOpA0(Graphics *g, int a, int b) __asm__("FUN_08a3fe56");
void GraphicsOpA4(Graphics *g, int a, int b) __asm__("FUN_08a3fe86");
void GraphicsOpC8(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3ffe6");
void GraphicsOpCC(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a40014");
void GraphicsOpEC(Graphics *g, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a4006a");
int GraphicsOp24(Graphics *g, int a, int b, int c, int d, int e) __asm__("FUN_08a3f39a");
void GraphicsOp2C(Graphics *g, int a, int b, int c) __asm__("FUN_08a3f3ea");
int GraphicsOp30(Graphics *g, int a, int b, int c) __asm__("FUN_08a3f40e");
int GraphicsOp34(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3f432");
void GraphicsOp3C(Graphics *g, int a, int b, int c) __asm__("FUN_08a3f4c4");
void GraphicsOp78(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fb24");
void GraphicsOp7C(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3fb4a");
void GraphicsOp48(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fb76");
void GraphicsOp4C(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fb9c");
void GraphicsOp50(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fbc2");
void GraphicsOpE8(Graphics *g, int a, int b, int c) __asm__("FUN_08a40042");
void GraphicsOp100(Graphics *g, int a, int b, int c) __asm__("FUN_08a400a0");
int SlimStrlen() __asm__("FUN_08a69288");
int RectSet() __asm__("FUN_08aeeb24");
void RectCopy() __asm__("FUN_08aeeb60");
int RectIsEmpty() __asm__("FUN_08aeebc0");
int RectIntersect() __asm__("FUN_08aeec80");
int RectInflate() __asm__("FUN_08aef008");
void MemHandleFree() __asm__("FUN_08b03ec4");
char * StrHandleLock() __asm__("FUN_08b03f08");
void StrHandleUnlock() __asm__("FUN_08b03f30");
int FUN_08af6e88();
void FUN_08b017a0();

int GraphicsOpen(Graphics *g)
{
	int r = g->device->ops->open(g->context);

	FUN_08b017a0(g->transform, g->bounds);
	RectCopy(g->clip, g->bounds);
	return r;
}

void GraphicsDrawBitmap(Graphics *g, int image, int sx, int sy, int sw, int sh, int x0, int y0, int x1, int y1, int color, int mode)
{
	int r[4];

	if (color == 0xff000000)
		return;
	RectSet(r, x0, y0, x1, y1);
	if (RectIntersect(r, g->clip, 0))
		g->device->ops->drawBitmap(g->context, image, sx, sy, sw, sh, x0, y0, x1, y1, color, mode);
}

void GraphicsFillRect(Graphics *g, int brush, int *rect, int mode)
{
	int r[4];

	if (RectIntersect(rect, g->clip, r) && !RectIsEmpty(r))
		g->device->ops->fillRect(g->context, brush, r, mode);
}

void GraphicsTileImage(Graphics *g, int image, int brush, int *rect, int ox, int oy)
{
	int r[4];

	if (RectIntersect(rect, g->clip, r) && !RectIsEmpty(r))
		g->device->ops->tileImage(g->context, image, brush, r, ox + r[0] - rect[0], oy + r[1] - rect[1]);
}

void GraphicsStretchImage(Graphics *g, int image, int brush, int *rect, int ox, int oy, int w, int h)
{
	int r[4];

	if (RectIntersect(rect, g->clip, r) && !RectIsEmpty(r))
		g->device->ops->stretchImage(g->context, image, brush, r, ox - r[0] + rect[0], oy - r[1] + rect[1], w, h);
}

void GraphicsOpD4(Graphics *g, int a, int *rect, int b, int c, int d)
{
	int r[4];

	if (RectIntersect(rect, g->clip, r) && !RectIsEmpty(r))
		g->device->ops->opd4(g->context, a, rect, b, c, d);
}

void GraphicsDrawBorder(Graphics *g, int a, Rect *rect, int width)
{
	Rect r = *rect;

	RectInflate(&r, -width, -width);
	if (RectIntersect(&r, g->clip, &r) && !RectIsEmpty(&r) && width > 0)
		g->device->ops->ope4(g->context, a, rect, width);
}

void GraphicsOpF4(Graphics *g, int a, int b, int c, int *rect, int color)
{
	int r[4];

	if (color != 0xff000000 && RectIntersect(rect, g->clip, r) && !RectIsEmpty(r))
		g->device->ops->opf4(g->context, a, b, c, rect, color);
}

void GraphicsOpF8(Graphics *g, int a, int b, int c, int d)
{
	g->device->ops->opf8(g->context, a, b, c, d);
}

void GraphicsBeginClip(Graphics *g, int *rect)
{
	int r[4];

	if (RectIntersect(rect, g->clip, r) && !RectIsEmpty(r)) {
		g->device->ops->beginClip(g->context, r);
		g->flags |= 0x200000;
	}
}

void GraphicsEndClip(Graphics *g)
{
	if ((g->flags & 0x200000) && g->clipDepth <= 0) {
		g->device->ops->endClip(g->context);
		g->flags &= ~0x200000;
	}
}

int GraphicsSetClipRegion(Graphics *g, int a, int *rect)
{
	g->device->ops->opd8(g->context, a);
	return RectIntersect(rect, g->bounds, g->clip);
}

void GraphicsSetClip(Graphics *g, int a, int *rect)
{
	RectIntersect(rect, g->bounds, g->clip);
	g->device->ops->opdc(g->context, a, rect);
}

void GraphicsSetFont(Graphics *g, int name, int size)
{
	int font = 0;

	if (name) {
		char *s = StrHandleLock(name);
		int n = SlimStrlen(s);

		FUN_08af6e88(s, n, size, 0, &font);
		StrHandleUnlock(name);
	}
	g->device->ops->setFont(g->context, font ? font : name, size);
	if (font)
		MemHandleFree(font);
}

int GraphicsCopy(Graphics *g, Graphics *src, int a, int b, int c)
{
	int s;

	if (!g || !g->context)
		return 0;
	if (src) {
		s = src->context;
		if (!s)
			return 0;
	} else
		s = 0;
	return g->device->ops->copy(g->context, s, a, b, c);
}

void GraphicsOpE0(Graphics *g, int a)
{
	g->device->ops->ope0(g->device->peer, g->context, a);
}

void GraphicsOp80(Graphics *g, int a, int b)
{
	g->device->ops->op80(g->device->peer, g->surface, g->context, a, b);
}

void GraphicsOp84(Graphics *g, int a, int b, int c)
{
	g->device->ops->op84(g->device->peer, g->surface, g->context, a, b, c);
}

void GraphicsOp88(Graphics *g)
{
	g->device->ops->op88(g->device->peer, g->surface, g->context);
}

void GraphicsShow(Graphics *g)
{
	if (g->flags & 0x10000000)
		g->device->ops->op8c(g->surface, g->context);
	else
		g->device->ops->op8c(0, g->context);
}

int GraphicsOp90(Graphics *g, int a)
{
	GraphicsDevice *d = g->device;

	if (!d->ops->op90)
		return 0;
	if (!g->parent)
		return 0;
	return d->ops->op90(d->peer, d->screen->surface, d->screen->context, g->parent->context, g->surface, g->context, a);
}

void GraphicsOp94(Graphics *g, int a, int b, int c)
{
	g->device->ops->op94(g->device->peer, g->surface, g->context, a, b, c);
}

void GraphicsOp98(Graphics *g)
{
	g->device->ops->op98(g->surface, g->context);
}

void GraphicsOp9c(Graphics *g, int a, int b)
{
	g->device->ops->op9c(g->surface, g->context, a, b);
}

void GraphicsOpA0(Graphics *g, int a, int b)
{
	g->device->ops->opa0(g->surface, g->context, a, b);
}

void GraphicsOpA4(Graphics *g, int a, int b)
{
	g->device->ops->opa4(g->surface, g->context, a, b);
}

void GraphicsOpC8(Graphics *g, int a, int b, int c, int d)
{
	g->device->ops->opc8(g->context, a, b, c, d);
}

void GraphicsOpCC(Graphics *g, int a, int b, int c, int d)
{
	g->device->ops->opcc(g->context, a, b, c, d);
}

void GraphicsOpEC(Graphics *g, int a, int b, int c, int d, int e, int f)
{
	g->device->ops->opec(a, b, c, d, e, f);
}

int GraphicsOp24(Graphics *g, int a, int b, int c, int d, int e)
{
	return g->device->ops->op24(g->context, a, b, c, d, e);
}

void GraphicsOp2C(Graphics *g, int a, int b, int c)
{
	g->device->ops->op2c(g->context, a, b, c);
}

int GraphicsOp30(Graphics *g, int a, int b, int c)
{
	return g->device->ops->op30(g->context, a, b, c);
}

int GraphicsOp34(Graphics *g, int a, int b, int c, int d)
{
	return g->device->ops->op34(g->context, a, b, c, d);
}

void GraphicsOp3C(Graphics *g, int a, int b, int c)
{
	g->device->ops->op3c(g->context, a, b, c);
}

void GraphicsOp78(Graphics *g, int a, int b, int c)
{
	g->device->ops->op78(g->context, a, b, c);
}

void GraphicsOp7C(Graphics *g, int a, int b, int c, int d)
{
	g->device->ops->op7c(g->context, a, b, c, d);
}

void GraphicsOp48(Graphics *g, int a, int b, int c)
{
	g->device->ops->op48(g->context, a, b, c);
}

void GraphicsOp4C(Graphics *g, int a, int b, int c)
{
	g->device->ops->op4c(g->context, a, b, c);
}

void GraphicsOp50(Graphics *g, int a, int b, int c)
{
	g->device->ops->op50(g->context, a, b, c);
}

void GraphicsOpE8(Graphics *g, int a, int b, int c)
{
	g->device->ops->ope8(g->context, a, b, c);
}

void GraphicsOp100(Graphics *g, int a, int b, int c)
{
	if (g->device->ops->op100)
		g->device->ops->op100(g->context, a, b, c);
}
