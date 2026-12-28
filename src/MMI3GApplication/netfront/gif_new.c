/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct handle { void *p; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct gifs { char state, pad, eof, pad2; int xb0; };
struct gif { int src; int x1; int x2; int x3[2]; int x5; int x6; int a, b; int rect[4]; int x13, x14; char p3c[0x5c]; int cur; char p9c[16]; struct gifs s; char pb4[0x12]; char xc6; char pad3; int xc8; };
struct frames { char p[0x58]; int first[16]; int cur; };

extern struct handle *FUN_08b04ab8();
extern int *handleLock() __asm__("FUN_08b03e80");
extern int gifExtraSize() __asm__("FUN_08a80488");
extern int FUN_08aeeb24();
extern int memCopy() __asm__("FUN_08a6812a");
extern int *frameAt() __asm__("FUN_08a7bf30");
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void FUN_08ba1f9c();
extern void frameUnlock() __asm__("FUN_08a7bf7c");
extern void frameDraw() __asm__("FUN_08a7c014");
struct handle *gifNew() __asm__("FUN_08a7d730");
void gifDropFrame() __asm__("FUN_08a7e968");

struct handle *gifNew(int src)
{
	struct handle *h;
	struct gif *g;
	struct gifs *s;
	int n = gifExtraSize();
	if (n <= 0) return 0;
	h = FUN_08b04ab8(n + 0x8d8);
	if (!h) return 0;
	g = h->p;
	g->src = src;
	g->x2 = 0; g->x5 = 0; g->x13 = 0; g->x14 = 0;
	s = &g->s;
	s->state = 0; s->eof = 0; s->xb0 = 0; g->xc6 = 0; g->xc8 = -1;
	g->a = -2; g->b = -2;
	FUN_08aeeb24(g->rect, 0, 0, -1, -1);
	g->cur = -2;
	return h;
}

void gifDropFrame(int h, int img, int i)
{
	struct frames *f = (struct frames *)handleLock(h);
	int *c;
	if (i == f->cur) {
		c = frameAt(img, i);
		memCopy(f->first, c, 64);
		FUN_08ba1f9c(c, *c);
		frameUnlock(img, i);
		f->cur = -1;
	} else frameDraw(img, i);
	handleUnlock(h);
}
