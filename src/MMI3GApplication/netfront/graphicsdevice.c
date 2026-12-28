/* asmtree-cflags: -gcc=3.4 -Os -fno-regmove -fno-delayed-branch */
#include "graphics.h"

int GraphicsOpen(Graphics *g) __asm__("FUN_08a3f45c");
void GraphicsDrawBitmap(Graphics *g, int image, int sx, int sy, int sw, int sh, int x0, int y0, int x1, int y1, int color, int mode) __asm__("FUN_08a3f4e8");
void GraphicsFillRect(Graphics *g, int brush, int *rect, int mode) __asm__("FUN_08a3f5a4");
void GraphicsOpF8(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3f8f0");
void GraphicsBeginClip(Graphics *g, int *rect) __asm__("FUN_08a3f920");
void GraphicsEndClip(Graphics *g) __asm__("FUN_08a3f98c");
void GraphicsSetClip(Graphics *g, int a, int *rect) __asm__("FUN_08a3fa28");
void GraphicsOpE0(Graphics *g, int a) __asm__("FUN_08a3fc42");
int GraphicsOp80(Graphics *g, int a, int b) __asm__("FUN_08a3fc70");
int GraphicsOp84(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fca4");
void GraphicsOp88(Graphics *g) __asm__("FUN_08a3fce0");
int GraphicsOp90(Graphics *g, int a) __asm__("FUN_08a3fd58");
int GraphicsOp94(Graphics *g, int a, int b, int c) __asm__("FUN_08a3fdc0");
void GraphicsOp98(Graphics *g) __asm__("FUN_08a3fdfc");
void GraphicsOp9c(Graphics *g, int a, int b) __asm__("FUN_08a3fe26");
void GraphicsOpA0(Graphics *g, int a, int b) __asm__("FUN_08a3fe56");
void GraphicsOpA4(Graphics *g, int a, int b) __asm__("FUN_08a3fe86");
void GraphicsOpC8(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a3ffe6");
void GraphicsOpCC(Graphics *g, int a, int b, int c, int d) __asm__("FUN_08a40014");
void GraphicsOpEC(Graphics *g, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a4006a");
int RectSet() __asm__("FUN_08aeeb24");
void RectCopy() __asm__("FUN_08aeeb60");
int RectIsEmpty() __asm__("FUN_08aeebc0");
int RectIntersect() __asm__("FUN_08aeec80");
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

void GraphicsSetClip(Graphics *g, int a, int *rect)
{
	RectIntersect(rect, g->bounds, g->clip);
	g->device->ops->opdc(g->context, a, rect);
}

void GraphicsOpE0(Graphics *g, int a)
{
	g->device->ops->ope0(g->device->peer, g->context, a);
}

int GraphicsOp80(Graphics *g, int a, int b)
{
	return g->device->ops->op80(g->device->peer, g->surface, g->context, a, b);
}

int GraphicsOp84(Graphics *g, int a, int b, int c)
{
	return g->device->ops->op84(g->device->peer, g->surface, g->context, a, b, c);
}

void GraphicsOp88(Graphics *g)
{
	g->device->ops->op88(g->device->peer, g->surface, g->context);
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

int GraphicsOp94(Graphics *g, int a, int b, int c)
{
	return g->device->ops->op94(g->device->peer, g->surface, g->context, a, b, c);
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
